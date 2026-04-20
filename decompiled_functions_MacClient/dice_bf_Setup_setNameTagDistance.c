/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setNameTagDistance
 * Entry: 005dce78
 * Naming: semantic
 */


/* dice::bf::Setup::setNameTagDistance() */

void __thiscall dice::bf::Setup::setNameTagDistance(Setup *this)

{
  setNameTagDistance(this,1.0 / *(float *)(*(int *)(this + 0x100) + 4),
                     1.0 / *(float *)(*(int *)(this + 0x100) + 0xc));
  return;
}


