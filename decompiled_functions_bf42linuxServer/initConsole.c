// Original: initConsole
// Cleaned: initConsole
// Address: 0x080C5440


/* dice::bf::Setup::initConsole() */

undefined4 dice::bf::Setup::initConsole(void)

{
  (**(code **)(*ref2::io::mainConsole + 0x30))(ref2::io::mainConsole,exitCallback);
  (**(code **)(*ref2::io::remoteConsole + 0x30))(ref2::io::remoteConsole,exitCallback);
  return 1;
}

