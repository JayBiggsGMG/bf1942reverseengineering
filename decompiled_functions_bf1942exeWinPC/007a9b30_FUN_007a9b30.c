// Function: FUN_007a9b30
// Address: 007a9b30


undefined4 * __thiscall
FUN_007a9b30(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[10] = param_6;
  param_1[9] = param_5;
  param_1[0xb] = param_7;
  *param_1 = &PTR_LAB_0093a7b0;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[0x10] = param_10;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  uVar2 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar2 & 0xffff) == 0) ||
     (puVar5 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
     *(short *)((int)puVar5 + 6) != (short)(uVar2 >> 0x10))) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*puVar5;
  }
  param_1[4] = param_11;
  *(undefined4 **)(param_1[0xb] + 4) = param_1;
  if (piVar7 == (int *)0xffffffdc) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)piVar7[0xb];
  }
  iVar4 = *piVar7;
  uVar3 = (**(code **)(*piVar6 + 0x10))();
  fVar8 = (float10)(**(code **)(iVar4 + 0x1c))(uVar3);
  param_1[0x13] = (float)fVar8;
  param_1[2] = param_7;
  param_1[3] = param_8;
  iVar4 = (**(code **)(*piVar7 + 0x24))();
  uVar3 = *(undefined4 *)(iVar4 + 0x28);
  uVar1 = *(undefined4 *)(iVar4 + 0x20);
  param_1[0x15] = *(undefined4 *)(iVar4 + 0x24);
  param_1[0x14] = uVar1;
  param_1[0x16] = uVar3;
  puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x24))();
  uVar3 = puVar5[2];
  uVar1 = *puVar5;
  param_1[0x1b] = puVar5[1];
  param_1[0x1a] = uVar1;
  param_1[0x1c] = uVar3;
  iVar4 = (**(code **)(*piVar7 + 0x24))();
  uVar3 = *(undefined4 *)(iVar4 + 0x18);
  uVar1 = *(undefined4 *)(iVar4 + 0x10);
  param_1[0x18] = *(undefined4 *)(iVar4 + 0x14);
  param_1[0x17] = uVar1;
  param_1[0x19] = uVar3;
  return param_1;
}


