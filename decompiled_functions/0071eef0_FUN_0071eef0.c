// Function: FUN_0071eef0
// Address: 0071eef0


int * __fastcall FUN_0071eef0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 * 4);
  iVar2 = FUN_00727470();
  param_1[1] = iVar2;
  FUN_0045baf0(0x2d0);
  iVar2 = FUN_00727470();
  iVar5 = 0;
  *param_1 = iVar2;
  if (0 < iVar1) {
    do {
      FUN_0045baf0(0xf0);
      uVar3 = FUN_00727470();
      *(undefined4 *)(param_1[1] + iVar5 * 4) = uVar3;
      iVar4 = 0xc;
      iVar2 = 0x24;
      do {
        *(undefined1 *)(iVar2 + -0x24 + *param_1) = 0;
        *(undefined4 *)(iVar4 + -0xc + *(int *)(param_1[1] + iVar5 * 4)) = 0;
        *(undefined1 *)(iVar2 + -0x18 + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + -8 + iVar4) = 0;
        *(undefined1 *)(iVar2 + -0xc + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + -4 + iVar4) = 0;
        *(undefined1 *)(iVar2 + *param_1) = 0;
        *(undefined4 *)(iVar4 + *(int *)(param_1[1] + iVar5 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0xc + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + 4 + iVar4) = 0;
        *(undefined1 *)(iVar2 + 0x18 + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + 8 + iVar4) = 0;
        *(undefined1 *)(iVar2 + 0x24 + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + 0xc + iVar4) = 0;
        *(undefined1 *)(iVar2 + 0x30 + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + 0x10 + iVar4) = 0;
        *(undefined1 *)(iVar2 + 0x3c + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + 0x14 + iVar4) = 0;
        *(undefined1 *)(iVar2 + 0x48 + *param_1) = 0;
        *(undefined4 *)(*(int *)(param_1[1] + iVar5 * 4) + 0x18 + iVar4) = 0;
        iVar2 = iVar2 + 0x78;
        iVar4 = iVar4 + 0x28;
      } while (iVar2 < 0x2f4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  DAT_00a89748 = param_1;
  return param_1;
}


