/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover::init
 * Entry: 006b0b3c
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover::init(dice::bf::ai::Bot*, dice::ref2::Pos3 const&, dice::ref2::Pos3
   const&, unsigned int) */

void __thiscall
dice::bf::ai::BBPTakeCover::init
          (BBPTakeCover *this,Bot *param_1,Pos3 *param_2,Pos3 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(uint *)(*(int *)(this + 0xc) + iVar4 * 4) = param_4;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(undefined4 *)(param_3 + 4);
  puVar3 = (undefined4 *)(iVar4 * 0xc + *(int *)(this + 0x10));
  *puVar3 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)(param_3 + 8);
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(undefined4 *)(param_2 + 4);
  puVar3 = (undefined4 *)(iVar4 * 0xc + *(int *)(this + 0x14));
  *puVar3 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  puVar3[1] = uVar1;
  puVar3[2] = uVar2;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 0x1c) + iVar4) = 0;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 4) + iVar4) = 1;
  return;
}


