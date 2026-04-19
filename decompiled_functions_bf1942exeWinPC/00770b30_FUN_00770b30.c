// Function: FUN_00770b30
// Address: 00770b30


undefined4 * __thiscall
FUN_00770b30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8,undefined4 param_9
            )

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007a7de0(param_9,param_8,uVar1);
  *param_1 = &PTR_FUN_00937b08;
  iVar2 = FUN_0045baf0(0x34);
  if (iVar2 != 0) {
    FUN_00757fb0(param_2,param_3);
  }
  uVar1 = FUN_00727470();
  param_1[0xc] = uVar1;
  iVar2 = FUN_0045baf0(0x48);
  if (iVar2 != 0) {
    FUN_007263d0(&param_5);
    FUN_0076bd10(param_2,param_3,param_4);
  }
  uVar1 = FUN_00727470();
  param_1[0xd] = uVar1;
  if (param_6 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*param_6;
  }
  if (puVar4 != param_6) {
    do {
      iVar2 = param_1[5];
      param_8 = *(int *)(iVar2 + 4);
      param_9 = CONCAT22(param_9._2_2_,(ushort)*(byte *)(puVar4 + 2));
      piVar3 = (int *)FUN_0045baf0(0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar2;
        piVar3[1] = param_8;
        *(undefined2 *)(piVar3 + 2) = (undefined2)param_9;
      }
      FUN_00743260(1);
      *(int **)(iVar2 + 4) = piVar3;
      *(int **)piVar3[1] = piVar3;
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != param_6);
  }
  puVar4 = param_6;
  *(undefined1 *)(param_1 + 1) = (undefined1)param_2;
  *(undefined1 *)((int)param_1 + 5) = (undefined1)param_3;
  param_1[3] = param_4;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar2 << 2);
  uVar1 = FUN_00727470();
  param_1[2] = uVar1;
  iVar5 = 0;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined4 *)(param_1[7] + iVar5 * 4) = 0;
      *(undefined4 *)(param_1[2] + iVar5 * 4) = 0xffffffff;
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar5 < iVar2);
  }
  FUN_00803640(param_1);
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar4;
  }
  FUN_0078ffe0(&param_2,uVar1,puVar4);
  FUN_0045bb60(param_6);
  return param_1;
}


