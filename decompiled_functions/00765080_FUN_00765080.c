// Function: FUN_00765080
// Address: 00765080


undefined4 * __thiscall FUN_00765080(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  FUN_007af460();
  *param_1 = &PTR_LAB_00937964;
  param_1[2] = param_2;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  iVar2 = FUN_0045baf0(iVar1 * 0x38);
  if ((iVar2 != 0) && (-1 < iVar1 + -1)) {
    puVar5 = (undefined4 *)(iVar2 + 0x20);
    do {
      puVar5[-8] = 0xffffffff;
      puVar5[-7] = 0xffffffff;
      puVar5[-6] = 0xffffffff;
      *(undefined1 *)(puVar5 + -5) = 0;
      *(undefined1 *)(puVar5 + -3) = 0;
      *(undefined1 *)((int)puVar5 + -0xb) = 0;
      *(undefined1 *)((int)puVar5 + -10) = 0;
      *(undefined1 *)((int)puVar5 + -9) = 0;
      puVar5[-2] = 0;
      puVar5[-1] = 0;
      *puVar5 = 0;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)((int)puVar5 + 6) = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5 = puVar5 + 0xe;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uVar3 = FUN_00727470();
  param_1[7] = uVar3;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  piVar4 = (int *)FUN_0045baf0(iVar1 * 0x54 + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 = iVar1, -1 < iVar1 + -1)) {
    piVar4 = piVar4 + 5;
    do {
      piVar4[-3] = 0;
      iVar2 = FUN_0045baf0(0xc);
      if (iVar2 != 0) {
        *(int *)iVar2 = iVar2;
      }
      if ((int *)(iVar2 + 4) != (int *)0x0) {
        *(int *)(iVar2 + 4) = iVar2;
      }
      piVar4[-1] = iVar2;
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0x41200000;
      piVar4[4] = 0;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[9] = 0;
      piVar4[10] = 0;
      piVar4[0xb] = 0;
      piVar4[0xc] = 0;
      piVar4[0xe] = -1;
      piVar4[0xf] = -1;
      piVar4 = piVar4 + 0x15;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar3 = FUN_00727470();
    param_1[8] = uVar3;
    return param_1;
  }
  uVar3 = FUN_00727470();
  param_1[8] = uVar3;
  return param_1;
}


