/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setLodValue
 * Entry: 000de3ac
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setLodValue(float) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setLodValue(BFSoldierTemplate *this,float param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  iVar1 = getActivePartInfo(this);
  *(float *)(iVar1 + 4) = (float)dVar2;
  return;
}


