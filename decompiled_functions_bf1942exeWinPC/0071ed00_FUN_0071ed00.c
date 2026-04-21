// Function: FUN_0071ed00
// Address: 0071ed00


undefined4 __fastcall FUN_0071ed00(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = 0xc;
      iVar2 = 0x24;
      do {
        *(undefined1 *)(iVar2 + -0x24 + *param_1) = 0;
        *(undefined4 *)(iVar3 + -0xc + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + -0x18 + *param_1) = 0;
        *(undefined4 *)(iVar3 + -8 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + -0xc + *param_1) = 0;
        *(undefined4 *)(iVar3 + -4 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + *param_1) = 0;
        *(undefined4 *)(iVar3 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0xc + *param_1) = 0;
        *(undefined4 *)(iVar3 + 4 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0x18 + *param_1) = 0;
        *(undefined4 *)(iVar3 + 8 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0x24 + *param_1) = 0;
        *(undefined4 *)(iVar3 + 0xc + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0x30 + *param_1) = 0;
        *(undefined4 *)(iVar3 + 0x10 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0x3c + *param_1) = 0;
        *(undefined4 *)(iVar3 + 0x14 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        *(undefined1 *)(iVar2 + 0x48 + *param_1) = 0;
        *(undefined4 *)(iVar3 + 0x18 + *(int *)(param_1[1] + iVar4 * 4)) = 0;
        iVar2 = iVar2 + 0x78;
        iVar3 = iVar3 + 0x28;
      } while (iVar2 < 0x2f4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 1;
}


