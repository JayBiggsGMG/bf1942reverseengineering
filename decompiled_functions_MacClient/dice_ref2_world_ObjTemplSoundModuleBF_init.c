/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplSoundModuleBF::init
 * Entry: 00058b50
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplSoundModuleBF::init() */

undefined8 dice::ref2::world::ObjTemplSoundModuleBF::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00982dcc);
  SoundObject::initMemory();
  return 1;
}


