/*
 * Program: BF1942_r.exe
 * Function: FUN_0087e49a
 * Entry: 0087e49a
 * Naming: address-based
 */


void FUN_0087e49a(void)

{
  int iVar1;
  ushort *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*in_ECX != 0) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 2) + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_0087f123();
        thunk_FUN_00494f3a(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*in_ECX);
  }
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 2));
  thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
  return;
}


