/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplSoundModuleBF::close
 * Entry: 00058b90
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplSoundModuleBF::close() */

undefined8 dice::ref2::world::ObjTemplSoundModuleBF::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


