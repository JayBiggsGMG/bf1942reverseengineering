// Function: FUN_0077af40
// Address: 0077af40


undefined4 * __thiscall
FUN_0077af40(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8,undefined4 param_9
            )

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_007a7de0(param_9,param_8,uVar1);
  *param_1 = &PTR_FUN_00937e08;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar2 << 2);
  uVar1 = FUN_00727470();
  param_1[0xc] = uVar1;
  uVar1 = (**(code **)(*DAT_00a89778 + 4))();
  param_1[0xd] = uVar1;
  if (param_6 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*param_6;
  }
  if (puVar5 != param_6) {
    do {
      iVar2 = param_1[5];
      param_8 = *(int *)(iVar2 + 4);
      param_9 = CONCAT22(param_9._2_2_,(ushort)*(byte *)(puVar5 + 2));
      piVar3 = (int *)FUN_0045baf0(0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar2;
        piVar3[1] = param_8;
        *(undefined2 *)(piVar3 + 2) = (undefined2)param_9;
      }
      FUN_00743260(1);
      *(int **)(iVar2 + 4) = piVar3;
      *(int **)piVar3[1] = piVar3;
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != param_6);
  }
  puVar5 = param_6;
  *(undefined1 *)(param_1 + 1) = param_2;
  *(undefined1 *)((int)param_1 + 5) = param_3;
  param_1[3] = param_4;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar2 << 2);
  uVar1 = FUN_00727470();
  param_1[2] = uVar1;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar2 << 2);
  uVar1 = FUN_00727470();
  param_1[0xc] = uVar1;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  piVar3 = (int *)FUN_0045baf0(iVar2 * 8 + 4);
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    *piVar3 = iVar2;
    if (-1 < iVar2 + -1) {
      do {
        *piVar4 = (int)&PTR_LAB_00937790;
        piVar4[1] = 0;
        piVar4 = piVar4 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  uVar1 = FUN_00727470();
  param_1[0xe] = uVar1;
  iVar2 = (**(code **)(*DAT_00a89778 + 4))();
  piVar3 = (int *)FUN_0045baf0(iVar2 * 8 + 4);
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    *piVar3 = iVar2;
    if (-1 < iVar2 + -1) {
      do {
        *piVar4 = (int)&PTR_LAB_00937778;
        piVar4[1] = -1;
        piVar4 = piVar4 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  uVar1 = FUN_00727470();
  param_1[0xf] = uVar1;
  iVar2 = 0;
  if (0 < (int)param_1[0xd]) {
    do {
      *(undefined4 *)(param_1[2] + iVar2 * 4) = 0xffffffff;
      *(undefined4 *)(param_1[7] + iVar2 * 4) = 0;
      *(undefined4 *)(param_1[0xc] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0xd]);
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar5;
  }
  FUN_0078ffe0(&param_2,uVar1,puVar5);
  FUN_0045bb60(param_6);
  return param_1;
}


