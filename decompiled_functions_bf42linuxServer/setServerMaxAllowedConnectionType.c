// Original: setServerMaxAllowedConnectionType
// Cleaned: setServerMaxAllowedConnectionType
// Address: 0x080D5E50


/* dice::bf::Setup::setServerMaxAllowedConnectionType(dice::bf::ConnectionType) */

void __thiscall dice::bf::Setup::setServerMaxAllowedConnectionType(Setup *this,int param_2)

{
  if (param_2 != 6) {
    *(int *)(this + 0x2d8) = param_2;
  }
  return;
}

