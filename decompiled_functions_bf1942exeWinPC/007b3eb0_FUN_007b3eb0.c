// Function: FUN_007b3eb0
// Address: 007b3eb0


undefined4 * __thiscall
FUN_007b3eb0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 auStack_c [12];
  
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  param_1[6] = param_5;
  param_1[7] = param_4;
  *param_1 = &PTR_LAB_0093bdd0;
  param_1[0xb] = 0;
  param_1[0xe] = param_3;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = param_6;
  uVar3 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar3 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) != (short)(uVar3 >> 0x10))) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*puVar1;
  }
  (**(code **)(*piVar7 + 0x28))(auStack_c);
  FUN_0074f6a0();
  FUN_0064fa10();
  FUN_0074f6c0();
  iVar4 = (**(code **)(*piVar7 + 0x24))();
  uVar5 = *(undefined4 *)(iVar4 + 0x18);
  uVar2 = *(undefined4 *)(iVar4 + 0x10);
  param_1[0x20] = *(undefined4 *)(iVar4 + 0x14);
  param_1[0x1f] = uVar2;
  param_1[0x21] = uVar5;
  iVar4 = (**(code **)(*piVar7 + 0x24))();
  uVar5 = *(undefined4 *)(iVar4 + 0x18);
  uVar2 = *(undefined4 *)(iVar4 + 0x10);
  param_1[0x1d] = *(undefined4 *)(iVar4 + 0x14);
  param_1[0x1c] = uVar2;
  param_1[0x1e] = uVar5;
  param_1[4] = param_9;
  *(undefined4 **)(param_1[0x22] + 4) = param_1;
  if (piVar7 == (int *)0xffffffdc) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)piVar7[0xb];
  }
  iVar4 = *piVar7;
  uVar5 = (**(code **)(*piVar6 + 0x10))();
  fVar8 = (float10)(**(code **)(iVar4 + 0x1c))(uVar5);
  param_1[0xf] = (float)fVar8;
  param_1[2] = param_5;
  param_1[3] = param_6;
  return param_1;
}


