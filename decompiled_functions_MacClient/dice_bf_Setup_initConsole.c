/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initConsole
 * Entry: 005d60b8
 * Naming: semantic
 */


/* dice::bf::Setup::initConsole() */

undefined8 dice::bf::Setup::initConsole(void)

{
  (**(code **)(*ref2::io::mainConsole + 0x30))(ref2::io::mainConsole,exitCallback);
  (**(code **)(*ref2::io::remoteConsole + 0x30))(ref2::io::remoteConsole,exitCallback);
  return 1;
}


