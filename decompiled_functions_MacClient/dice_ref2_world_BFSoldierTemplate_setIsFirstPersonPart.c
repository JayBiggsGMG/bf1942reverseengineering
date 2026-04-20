/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart
 * Entry: 000de2d0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart(int) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart(BFSoldierTemplate *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)getActivePartInfo(this);
  *piVar1 = param_1;
  return;
}


