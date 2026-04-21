/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplNetworkModule::init
 * Entry: 0006ed58
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplNetworkModule::init() */

undefined8 dice::ref2::world::ObjTemplNetworkModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00983a08);
  NetworkableBase::initMemory();
  return 1;
}


