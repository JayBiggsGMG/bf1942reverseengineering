// Original: disableRemoteConsole
// Cleaned: disableRemoteConsole
// Address: 0x080CB0C0


/* dice::bf::Setup::disableRemoteConsole() */

void __thiscall dice::bf::Setup::disableRemoteConsole(Setup *this)

{
  this[0x350] = (Setup)0x0;
  endServices(this);
  return;
}

