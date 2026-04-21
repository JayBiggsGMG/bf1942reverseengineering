// Function: FUN_0071ecb0
// Address: 0071ecb0


void __fastcall FUN_0071ecb0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_0045bb60(*(undefined4 *)(param_1[1] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_0045bb60(param_1[1]);
  FUN_0045bb60(*param_1);
  DAT_00a89748 = 0;
  return;
}


