/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPRoam2d::init
 * Entry: 006abea8
 * Naming: semantic
 */


/* dice::bf::ai::BBPRoam2d::init(dice::bf::ai::Bot*, dice::ref2::Pos3 const&) */

void __thiscall dice::bf::ai::BBPRoam2d::init(BBPRoam2d *this,Bot *param_1,Pos3 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar4) = 1;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(undefined4 *)(param_2 + 4);
  puVar3 = (undefined4 *)(*(int *)(this + 0xc) + iVar4 * 0xc);
  *puVar3 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  return;
}


