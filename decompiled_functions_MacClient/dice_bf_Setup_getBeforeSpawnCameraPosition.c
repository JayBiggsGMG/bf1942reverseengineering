/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getBeforeSpawnCameraPosition
 * Entry: 005dc294
 * Naming: semantic
 */


/* dice::bf::Setup::getBeforeSpawnCameraPosition(int) const */

longlong __thiscall dice::bf::Setup::getBeforeSpawnCameraPosition(Setup *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1;
  if (param_1 < 1) {
    lVar1 = 1;
  }
  lVar1 = lVar1 + -1;
  if (1 < (int)lVar1) {
    lVar1 = 1;
  }
  return (longlong)(int)this + lVar1 * 0xc + 0x338;
}


