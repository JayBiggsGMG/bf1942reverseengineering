/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::addWaterPatch
 * Entry: 002cd058
 * Naming: semantic
 */


/* dice::ref2::geom::Water::addWaterPatch(int, int) */

void __thiscall dice::ref2::geom::Water::addWaterPatch(Water *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48);
  *(int *)(this + 0x48) = iVar1 + 1;
  iVar1 = *(int *)(this + 0x50) + iVar1 * 0x274;
  *(int *)(iVar1 + 0x26c) = param_1;
  *(int *)(iVar1 + 0x270) = param_2;
  return;
}


