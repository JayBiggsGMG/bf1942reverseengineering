/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::init
 * Entry: 00061de0
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::init() */

undefined8 dice::ref2::world::ObjTemplPortalModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009830c0);
  return 1;
}


