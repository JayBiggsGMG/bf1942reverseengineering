/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPTakeCover::init
 * Entry: 006b0c3c
 * Naming: semantic
 */


/* dice::bf::ai::BBPTakeCover::init(dice::bf::ai::Bot*, unsigned int, dice::ref2::Pos3 const&,
   unsigned int) */

void __thiscall
dice::bf::ai::BBPTakeCover::init
          (BBPTakeCover *this,Bot *param_1,uint param_2,Pos3 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(uint *)(*(int *)(this + 0xc) + iVar5 * 4) = param_4;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(undefined4 *)(param_3 + 4);
  puVar4 = (undefined4 *)(iVar5 * 0xc + *(int *)(this + 0x10));
  *puVar4 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)(param_3 + 8);
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(uint *)(*(int *)(this + 0x18) + iVar5 * 4) = param_2;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(undefined1 *)(*(int *)(this + 0x1c) + iVar5) = 1;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar3 = *(uint *)(*(int *)(this + 0x18) + iVar5 * 4);
  if (((uVar3 & 0xffff) == 0) ||
     (puVar4 = (undefined4 *)(*informationManager + ((uVar3 & 0xffff) - 1) * 8),
     uVar3 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*puVar4;
  }
  if (piVar6 == (int *)0x0) {
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(*(int *)(this + 4) + iVar5) = 0;
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))();
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar1 = puVar7[1];
    puVar4 = (undefined4 *)(iVar5 * 0xc + *(int *)(this + 0x14));
    *puVar4 = *puVar7;
    puVar4[1] = uVar1;
    puVar4[2] = puVar7[2];
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(*(int *)(this + 4) + iVar5) = 1;
  }
  return;
}


