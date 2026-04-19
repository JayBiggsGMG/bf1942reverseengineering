// Function: FUN_00781300
// Address: 00781300


void __fastcall FUN_00781300(ushort *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*param_1 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 2) + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_00782340();
        FUN_0045bb60(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*param_1);
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 2));
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  return;
}


