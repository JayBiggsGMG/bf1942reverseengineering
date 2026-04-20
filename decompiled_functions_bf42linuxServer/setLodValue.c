// Original: setLodValue
// Cleaned: setLodValue
// Address: 0x08283D80


/* dice::ref2::world::BFSoldierTemplate::setLodValue(float) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setLodValue(BFSoldierTemplate *this,float param_1)

{
  int iVar1;
  
  iVar1 = getActivePartInfo(this);
  *(float *)(iVar1 + 4) = param_1;
  return;
}

