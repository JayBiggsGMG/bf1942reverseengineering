/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerNumReservedSlots
 * Entry: 008c5414
 * Naming: semantic
 */


/* dice::bf::Setup::setServerNumReservedSlots(int) */

void __thiscall dice::bf::Setup::setServerNumReservedSlots(Setup *this,int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  *(int *)(this + 0x3c8) = param_1;
  return;
}


