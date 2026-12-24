package building;

import java.io.BufferedWriter;

import java.io.File;

import java.io.IOException;

import java.util.ArrayList;

import java.util.logging.FileHandler;

import java.util.logging.Level;

import java.util.logging.Logger;

import java.util.logging.SimpleFormatter;

import myfileio.MyFileIO;

import passengers.Passengers;

// TODO: Auto-generated Javadoc

/**
 *
 * The Class Building. @author Orin Mukherjee
 *
 */

// TODO: Auto-generated Javadoc

public
class Building
{

	/** Constants for direction. */

private
	final static int UP = 1;

	/** The Constant DOWN. */

private
	final static int DOWN = -1;

	/** The Constant LOGGER. */

private
	final static Logger LOGGER = Logger.getLogger(Building.class.getName());

	/** The fh - used by LOGGER to write the log messages to a file. */

private
	FileHandler fh;

	/** The fio for writing necessary files for data analysis. */

private
	MyFileIO fio;

	/** File that will receive the information for data analysis. */

private
	File passDataFile;

	/** passSuccess holds all Passengers who arrived at their destination floor. */

private
	ArrayList<Passengers> passSuccess;

	/** gaveUp holds all Passengers who gave up and did not use the elevator. */

private
	ArrayList<Passengers> gaveUp;

	/** The number of floors - must be initialized in constructor. */

private
	final int NUM_FLOORS;

	/** The size of the up/down queues on each floor. */

private
	final int FLOOR_QSIZE = 10;

	/** The floors. */

private
	Floor[] floors;

	/** The elevator. */

private
	Elevator elevator;

	/**
	 * The Call Manager - it tracks calls for the elevator, analyzes them to answer
	 * questions and prioritize calls.
	 */

private
	CallManager callMgr;

	// Add any fields that you think you might need here...

private
	int numBoarded;

	/**
	 *
	 * Instantiates a new building.
	 *
	 *
	 *
	 * @param numFloors the number of floors
	 *
	 * @param logfile   the logfile for saving LOGGER information
	 *
	 */

public
	Building(int numFloors, String logfile)
	{

		Passengers.resetStaticID();

		NUM_FLOORS = numFloors;

		passSuccess = new ArrayList<Passengers>();

		gaveUp = new ArrayList<Passengers>();

		initializeBuildingLogger(logfile);

		// passDataFile is where you will write all the results for those passengers who
		// successfully

		// arrived at their destination and those who gave up...

		fio = new MyFileIO();

		passDataFile = fio.getFileHandle(logfile.replaceAll(".log", "PassData.csv"));

		// create the floors, call manager and the elevator arrays

		// note that YOU will need to create and config each specific elevator...

		floors = new Floor[NUM_FLOORS];

		for (int i = 0; i < NUM_FLOORS; i++)
		{

			floors[i] = new Floor(FLOOR_QSIZE);
		}

		callMgr = new CallManager(floors, NUM_FLOORS);

		// REMEMBER ELEVATOR IS CONSIDERED TO HAVE CHANGED STATE WHEN EITHER
		// CURRSTATE!=PREVSTATE OR CURRFLOOR!=PREVFLOOR
	}

	/**
	 *
	 * Adds the passengers to floors queue, updates callMgr.
	 *
	 *
	 *
	 * @param p the passenger
	 *
	 */

public
	void addPassengersToQueue(Passengers p)
	{

		// parameter=p;

		floors[p.getOnFloor()].addPassengerToQueue(p);

		logCalls(p.getTime(), p.getNumPass(), p.getOnFloor(), p.getDirection(), p.getId());

		callMgr.updateCallStatus();
	}

	/**
	 *
	 * Config elevator using the controllers parameter.
	 *
	 *
	 *
	 * @param numFloor       the num floor
	 *
	 * @param capacity       the capacity
	 *
	 * @param floorTicks     the floor ticks
	 *
	 * @param doorTicks      the door ticks
	 *
	 * @param tickPassengers the tick passengers
	 *
	 */

public
	void configElevator(int numFloor, int capacity, int floorTicks, int doorTicks, int tickPassengers)
	{

		elevator = new Elevator(numFloor, capacity, floorTicks, doorTicks, tickPassengers);
	}

	/**
	 *
	 * All floors empty.
	 *
	 *
	 *
	 * @return true, if no calls pending
	 *
	 */

public
	boolean allFloorsEmpty()
	{

		return !callMgr.anyCallsPending();
	}

	/**
	 *
	 * Log passenger calls.
	 *
	 *
	 *
	 * @param time the time
	 *
	 */

public
	void logPassengerCalls(int time)
	{

		for (int i = 0; i < NUM_FLOORS; i++)
		{

			Passengers temp = floors[i].peek(UP);

			if (temp.getTime() == time)
			{

				logArrival(temp.getTime(), temp.getNumPass(), temp.getOnFloor(), temp.getId());
			}

			temp = floors[i].peek(DOWN);

			if (temp.getTime() == time)
			{

				logArrival(temp.getTime(), temp.getNumPass(), temp.getOnFloor(), temp.getId());
			}
		}
	}

	/**
	 *
	 * Gets the current state.
	 *
	 *
	 *
	 * @return the current state
	 *
	 */

public
	ElStates getCurrState()
	{

		return elevator.getCurrState();
	}

	/**
	 *
	 * Gets the current floor.
	 *
	 *
	 *
	 * @return the current floor
	 *
	 */

public
	int getCurrFloor()
	{

		return elevator.getCurrFloor();
	}

	/**
	 *
	 * Gets the direction.
	 *
	 *
	 *
	 * @return the direction
	 *
	 */

public
	int getDirection()
	{

		return elevator.getDirection();
	}

	/**
	 *
	 * Gets the passenger count.
	 *
	 *
	 *
	 * @return the passenger count
	 *
	 */

public
	int getPassengerCount()
	{

		return elevator.getPassengerCount();
	}

	/**
	 *
	 * Curr state stop.
	 *
	 *
	 *
	 * @param time the time
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateStop(int time)
	{

		if (!callMgr.anyCallsPending())
		{

			return ElStates.STOP;
		}

		int newFloor = callMgr.prioritizePassengerCalls(elevator.getCurrFloor()).getOnFloor();

		int postMoveToFloorDir = callMgr.prioritizePassengerCalls(elevator.getCurrFloor()).getDestFloor();

		if (floors[elevator.getCurrFloor()].hasUpCall() || floors[elevator.getCurrFloor()].hasDownCall())
		{

			if (elevator.getCurrFloor() > newFloor)
			{

				elevator.setDirection(DOWN);
			}

			else if (elevator.getCurrFloor() < newFloor)
			{

				elevator.setDirection(UP);
			}

			else if (elevator.getCurrFloor() < postMoveToFloorDir)
			{

				elevator.setDirection(UP);
			}

			else
			{

				elevator.setDirection(DOWN);
			}

			return ElStates.OPENDR;
		}

		else
		{

			if (elevator.getCurrFloor() > newFloor)
			{

				elevator.setDirection(DOWN);
			}

			else if (elevator.getCurrFloor() < newFloor)
			{

				elevator.setDirection(UP);
			}

			if (newFloor > postMoveToFloorDir)
			{

				elevator.setPostMoveToFloorDir(DOWN);
			}

			else if (newFloor < postMoveToFloorDir)
			{

				elevator.setPostMoveToFloorDir(UP);
			}

			elevator.setMoveToFloor(newFloor);

			elevator.getCurrFloor();

			return ElStates.MVTOFLR;
		}
	}

	/**
	 *
	 * Curr state mv to flr.
	 *
	 *
	 *
	 * @param time the time
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateMvToFlr(int time)
	{

		elevator.moveElevator();

		if (elevator.isMoving())
		{

			return ElStates.MVTOFLR;
		}

		if (elevator.getCurrFloor() != elevator.getMoveToFloor())
		{

			return ElStates.MVTOFLR;
		}

		else if (elevator.getCurrFloor() == elevator.getMoveToFloor())
		{

			elevator.setDirection(elevator.getPostMoveToFloorDir());

			return ElStates.OPENDR;
		}

		return ElStates.STOP;
	}

	/**
	 *
	 * Curr state open dr.
	 *
	 *
	 *
	 * @param time the time22
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateOpenDr(int time)
	{

		elevator.openDoor();

		if (!elevator.isDoorOpen())
		{

			return ElStates.OPENDR;
		}

		if (elevator.getPassengersForFloor(elevator.getCurrFloor()).size() > 0)
		{

			return ElStates.OFFLD;
		}

		else if (callMgr.hasCallOnFloorInDirection(elevator.getCurrFloor(), elevator.getDirection()))
		{

			return ElStates.BOARD;
		}

		return ElStates.CLOSEDR;
	}

	/**
	 *
	 * Curr state off ld.
	 *
	 *
	 *
	 * @param time the time
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateOffLd(int time)
	{

		if (elevator.getPrevState() != ElStates.OFFLD)
		{

			elevator.unloadPassengersAtCurrentFloor();
		}

		if (!elevator.doneOffloading())
		{

			return ElStates.OFFLD;
		}

		// remember to set timeArrived in each passenger object with current time

		// calculate offload delay, all passengers leave in one tick, can continue when
		// timeInState==offloadDelay

		int temp = elevator.getCurrFloor();

		boolean callsOnOtherFloors = false;

		boolean noCallsInDir = true;

		while (temp >= 0 && temp <= 5)
		{

			if (callMgr.hasCallOnFloorInDirection(temp, elevator.getDirection()))
			{

				if (temp == elevator.getCurrFloor())
				{

					return ElStates.BOARD;
				}

				else
				{

					callsOnOtherFloors = true;
				}

				noCallsInDir = false;
			}

			temp = temp + elevator.getDirection();
		}

		boolean callsInOtherDir = false;

		if (noCallsInDir)
		{

			if (callMgr.hasCallOnFloorInDirection(elevator.getCurrFloor(), elevator.getDirection() * -1) && elevator.getPassengerCount() == 0)
			{

				callsInOtherDir = true;
			}
		}

		if (callsOnOtherFloors)
		{

			return ElStates.CLOSEDR;
		}

		if (callsInOtherDir)
		{

			elevator.setDirection(elevator.getDirection() * -1);

			return ElStates.CLOSEDR;
		}

		return ElStates.OFFLD;
	}

	/**
	 *
	 * Curr state board.
	 *
	 *
	 *
	 * @param time the time
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateBoard(int time)
	{

		boolean full = false;

		while (floors[elevator.getCurrFloor()].peek(elevator.getDirection()) != null)
		{

			Passengers currP = floors[elevator.getCurrFloor()].peek(elevator.getDirection());

			// if gaveup?? if true add to gaveUP queue in building

			if (elevator.getAvailableSpace() < currP.getNumPass())
			{

				logSkip(time, currP.getNumPass(), currP.getOnFloor(), currP.getDirection(), currP.getId());

				full = true;

				break;
			}

			else
			{

				logBoard(time, currP.getNumPass(), currP.getOnFloor(), currP.getDirection(), currP.getId());

				elevator.boardPassengerGroup(currP);

				floors[elevator.getCurrFloor()].poll(elevator.getDirection());
			}
		}

		if (full)
		{

			return ElStates.CLOSEDR;
		}

		else
		{

			return ElStates.BOARD;
		}
	}

	/**
	 *
	 * Curr state close dr.
	 *
	 *
	 *
	 * @param time the time
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateCloseDr(int time)
	{

		elevator.closeDoor();

		if (!elevator.isDoorClosed())
		{

			return ElStates.CLOSEDR;
		}

		if (elevator.getPassengerCount() != 0)
		{

			return ElStates.MV1FLR;
		}

		else
		{

			if (!callMgr.anyCallsPending())
			{

				return ElStates.STOP;
			}

			else if (callMgr.anyCallsInElevatorDir(elevator.getCurrFloor(), elevator.getDirection()))
			{

				return ElStates.MV1FLR;
			}

			else if (callMgr.hasCallOnFloorInDirection(elevator.getCurrFloor(), elevator.getDirection()))
			{

				return ElStates.OPENDR;
			}

			else if (callMgr.hasCallOnFloorInDirection(elevator.getCurrFloor(), elevator.getDirection() * -1))
			{

				elevator.setDirection(elevator.getDirection() * -1);

				return ElStates.OPENDR;
			}

			else if (callMgr.anyCallsInElevatorDir(elevator.getCurrFloor(), elevator.getDirection() * -1))
			{

				elevator.setDirection(elevator.getDirection() * -1);

				return ElStates.MV1FLR;
			}

			return ElStates.STOP;
		}
	}

	/**
	 *
	 * Curr state mv 1 flr.
	 *
	 *
	 *
	 * @param time the time
	 *
	 * @return the int
	 *
	 */

private
	ElStates currStateMv1Flr(int time)
	{

		elevator.moveElevator();

		if (elevator.isMoving())
		{

			return ElStates.MV1FLR;
		}

		else if (elevator.getPassengersForFloor(elevator.getCurrFloor()).size() != 0)
		{

			return ElStates.OPENDR;
		}

		else if (callMgr.hasCallOnFloorInDirection(elevator.getCurrFloor(), elevator.getDirection()))
		{

			return ElStates.OPENDR;
		}

		else if (elevator.getPassengerCount() == 0 && callMgr.shouldChangeDirection(elevator.getCurrFloor(), elevator.getDirection()))
		{

			elevator.setDirection(elevator.getDirection() * -1);

			return ElStates.OPENDR;
		}

		return ElStates.MV1FLR;
	}

	/**
	 *
	 * Elevator state or floor changed.
	 *
	 *
	 *
	 * @return true, if successful
	 *
	 */

private
	boolean elevatorStateOrFloorChanged()
	{

		if (elevator.getCurrState() != elevator.getPrevState())
		{

			return true;
		}

		if (elevator.getPrevFloor() != elevator.getCurrFloor())
		{

			return true;
		}

		return false;
	}

	// DO NOT CHANGE ANYTHING BELOW THIS LINE:

	/**
	 *
	 * Initialize building logger. Sets formating, file to log to, and
	 *
	 * turns the logger OFF by default
	 *
	 *
	 *
	 * @param logfile the file to log information to
	 *
	 */

	void initializeBuildingLogger(String logfile)
	{

		System.setProperty("java.util.logging.SimpleFormatter.format", "%4$-7s %5$s%n");

		LOGGER.setLevel(Level.OFF);

		try
		{

			fh = new FileHandler(logfile);

			LOGGER.addHandler(fh);

			SimpleFormatter formatter = new SimpleFormatter();

			fh.setFormatter(formatter);
		}
		catch (IOException e)
		{

			e.printStackTrace();
		}
	}

	/**
	 *
	 * Update elevator - this is called AFTER time has been incremented.
	 *
	 * - Logs any state changes, if the have occurred,
	 *
	 * - Calls appropriate method based upon currState to perform
	 *
	 * any actions and calculate next state...
	 *
	 *
	 *
	 * @param time the time
	 *
	 */

public
	void updateElevator(int time)
	{

		// YOU WILL NEED TO CODE ANY MISSING METHODS IN THE APPROPRIATE CLASSES...

		if (elevatorStateOrFloorChanged())

			logElevatorStateOrFloorChanged(time, elevator.getPrevState(), elevator.getCurrState(),

										   elevator.getPrevFloor(), elevator.getCurrFloor());

		switch (elevator.getCurrState())
		{

		case STOP:
			elevator.updateCurrState(currStateStop(time));
			break;

		case MVTOFLR:
			elevator.updateCurrState(currStateMvToFlr(time));
			break;

		case OPENDR:
			elevator.updateCurrState(currStateOpenDr(time));
			break;

		case OFFLD:
			elevator.updateCurrState(currStateOffLd(time));
			break;

		case BOARD:
			elevator.updateCurrState(currStateBoard(time));
			break;

		case CLOSEDR:
			elevator.updateCurrState(currStateCloseDr(time));
			break;

		case MV1FLR:
			elevator.updateCurrState(currStateMv1Flr(time));
			break;
		}
	}

	/**
	 *
	 * Process passenger data. Do NOT change this - it simply dumps the
	 *
	 * collected passenger data for successful arrivals and give ups. These are
	 *
	 * assumed to be ArrayLists...
	 *
	 */

public
	void processPassengerData()
	{

		try
		{

			BufferedWriter out = fio.openBufferedWriter(passDataFile);

			out.write("ID,Number,From,To,WaitToBoard,TotalTime\n");

			for (Passengers p : passSuccess)
			{

				String str = p.getId() + "," + p.getNumPass() + "," + (p.getOnFloor() + 1) + "," + (p.getDestFloor() + 1) + "," +

							 (p.getBoardTime() - p.getTime()) + "," + (p.getTimeArrived() - p.getTime()) + "\n";

				out.write(str);
			}

			for (Passengers p : gaveUp)
			{

				String str = p.getId() + "," + p.getNumPass() + "," + (p.getOnFloor() + 1) + "," + (p.getDestFloor() + 1) + "," +

							 p.getWaitTime() + ",-1\n";

				out.write(str);
			}

			fio.closeFile(out);
		}

		catch (IOException e)
		{

			e.printStackTrace();
		}
	}

	/**
	 *
	 * Enable logging. Prints the initial configuration message.
	 *
	 * For testing, logging must be enabled BEFORE the run starts.
	 *
	 */

public
	void enableLogging()
	{

		LOGGER.setLevel(Level.INFO);

		logElevatorConfig(elevator.getCapacity(), elevator.getTicksPerFloor(), elevator.getTicksDoorOpenClose(),

						  elevator.getPassPerTick(), elevator.getCurrState(), elevator.getCurrFloor());
	}

	/**
	 *
	 * Close logs, and pause the timeline in the GUI.
	 *
	 *
	 *
	 * @param time the time
	 *
	 */

public
	void closeLogs(int time)
	{

		if (LOGGER.getLevel() == Level.INFO)
		{

			logEndSimulation(time);

			fh.flush();

			fh.close();
		}
	}

	/**
	 *
	 * Prints the state.
	 *
	 *
	 *
	 * @param state the state
	 *
	 * @return the string
	 *
	 */

private
	String printState(ElStates state)
	{

		String str = "";

		switch (state)
		{

		case STOP:
			str = "STOP ";
			break;

		case MVTOFLR:
			str = "MVTOFLR";
			break;

		case OPENDR:
			str = "OPENDR ";
			break;

		case CLOSEDR:
			str = "CLOSEDR";
			break;

		case BOARD:
			str = "BOARD ";
			break;

		case OFFLD:
			str = "OFFLD ";
			break;

		case MV1FLR:
			str = "MV1FLR ";
			break;

		default:
			str = "UNDEF ";
			break;
		}

		return (str);
	}

	/**
	 *
	 * Log elevator config.
	 *
	 *
	 *
	 * @param capacity           the capacity
	 *
	 * @param ticksPerFloor      the ticks per floor
	 *
	 * @param ticksDoorOpenClose the ticks door open close
	 *
	 * @param passPerTick        the pass per tick
	 *
	 * @param state              the state
	 *
	 * @param floor              the floor
	 *
	 */

private
	void logElevatorConfig(int capacity, int ticksPerFloor, int ticksDoorOpenClose,

						   int passPerTick, ElStates state, int floor)
	{

		LOGGER.info(
			"CONFIG: Capacity=" + capacity + " Ticks-Floor=" + ticksPerFloor + " Ticks-Door=" + ticksDoorOpenClose +

			" Ticks-Passengers=" + passPerTick + " CurrState=" + (printState(state)) + " CurrFloor=" + (floor + 1));
	}

	/**
	 *
	 * Log elevator state changed.
	 *
	 *
	 *
	 * @param time      the time
	 *
	 * @param prevState the prev state
	 *
	 * @param currState the curr state
	 *
	 * @param prevFloor the prev floor
	 *
	 * @param currFloor the curr floor
	 *
	 */

private
	void logElevatorStateOrFloorChanged(int time, ElStates prevState, ElStates currState, int prevFloor,
										int currFloor)
	{

		LOGGER.info("Time=" + time + " Prev State: " + printState(prevState) + " Curr State: " + printState(currState)

					+ " PrevFloor: " + (prevFloor + 1) + " CurrFloor: " + (currFloor + 1));
	}

	/**
	 *
	 * Log arrival.
	 *
	 *
	 *
	 * @param time    the time
	 *
	 * @param numPass the num pass
	 *
	 * @param floor   the floor
	 *
	 * @param id      the id
	 *
	 */

private
	void logArrival(int time, int numPass, int floor, int id)
	{

		LOGGER.info("Time=" + time + " Arrived=" + numPass + " Floor=" + (floor + 1)

					+ " passID=" + id);
	}

	/**
	 *
	 * Log calls.
	 *
	 *
	 *
	 * @param time    the time
	 *
	 * @param numPass the num pass
	 *
	 * @param floor   the floor
	 *
	 * @param dir     the dir
	 *
	 * @param id      the id
	 *
	 */

private
	void logCalls(int time, int numPass, int floor, int dir, int id)
	{

		LOGGER.info("Time=" + time + " Called=" + numPass + " Floor=" + (floor + 1)

					+ " Dir=" + ((dir > 0) ? "Up" : "Down") + " passID=" + id);
	}

	/**
	 *
	 * Log give up.
	 *
	 *
	 *
	 * @param time    the time
	 *
	 * @param numPass the num pass
	 *
	 * @param floor   the floor
	 *
	 * @param dir     the dir
	 *
	 * @param id      the id
	 *
	 */

private
	void logGiveUp(int time, int numPass, int floor, int dir, int id)
	{

		LOGGER.info("Time=" + time + " GaveUp=" + numPass + " Floor=" + (floor + 1)

					+ " Dir=" + ((dir > 0) ? "Up" : "Down") + " passID=" + id);
	}

	/**
	 *
	 * Log skip.
	 *
	 *
	 *
	 * @param time    the time
	 *
	 * @param numPass the num pass
	 *
	 * @param floor   the floor
	 *
	 * @param dir     the dir
	 *
	 * @param id      the id
	 *
	 */

private
	void logSkip(int time, int numPass, int floor, int dir, int id)
	{

		LOGGER.info("Time=" + time + " Skip=" + numPass + " Floor=" + (floor + 1)

					+ " Dir=" + ((dir > 0) ? "Up" : "Down") + " passID=" + id);
	}

	/**
	 *
	 * Log board.
	 *
	 *
	 *
	 * @param time    the time
	 *
	 * @param numPass the num pass
	 *
	 * @param floor   the floor
	 *
	 * @param dir     the dir
	 *
	 * @param id      the id
	 *
	 */

private
	void logBoard(int time, int numPass, int floor, int dir, int id)
	{

		LOGGER.info("Time=" + time + " Board=" + numPass + " Floor=" + (floor + 1)

					+ " Dir=" + ((dir > 0) ? "Up" : "Down") + " passID=" + id);
	}

	/**
	 *
	 * Log end simulation.
	 *
	 *
	 *
	 * @param time the time
	 *
	 */

private
	void logEndSimulation(int time)
	{

		LOGGER.info("Time=" + time + " Detected End of Simulation");
	}
}