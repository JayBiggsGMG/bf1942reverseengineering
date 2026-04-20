/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::setZ
 * Entry: 008ead88
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::setZ(int) */

void __thiscall dice::bf::ai::MapPos::setZ(MapPos *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = clipZ(param_1);
  *(undefined4 *)(this + 8) = uVar1;
  return;
}


