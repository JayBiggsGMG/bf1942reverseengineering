/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::MapPos
 * Entry: 008d8238
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::MapPos(dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::MapPos::MapPos(MapPos *this,MapPos *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  return;
}


