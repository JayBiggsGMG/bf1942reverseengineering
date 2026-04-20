// Original: setIsFirstPersonPart
// Cleaned: setIsFirstPersonPart
// Address: 0x08283CA0


/* dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart(int) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setIsFirstPersonPart(BFSoldierTemplate *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)getActivePartInfo(this);
  *piVar1 = param_1;
  return;
}

