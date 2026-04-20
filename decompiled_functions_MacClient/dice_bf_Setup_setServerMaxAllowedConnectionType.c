/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerMaxAllowedConnectionType
 * Entry: 005e31bc
 * Naming: semantic
 */


/* dice::bf::Setup::setServerMaxAllowedConnectionType(dice::bf::ConnectionType) */

void __thiscall dice::bf::Setup::setServerMaxAllowedConnectionType(Setup *this,int param_2)

{
  if (param_2 == 6) {
    return;
  }
  *(int *)(this + 0x3dc) = param_2;
  return;
}


