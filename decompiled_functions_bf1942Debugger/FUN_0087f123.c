/*
 * Program: BF1942_r.exe
 * Function: FUN_0087f123
 * Entry: 0087f123
 * Naming: address-based
 */


void FUN_0087f123(void)

{
  int *in_ECX;
  int iVar1;
  
  thunk_FUN_00494f3a(in_ECX[2]);
  thunk_FUN_00494f3a(in_ECX[1]);
  iVar1 = 0;
  if ((short)in_ECX[3] != 0) {
    do {
      thunk_FUN_00494f3a(*(undefined4 *)(*in_ECX + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 3));
  }
  thunk_FUN_00494f3a(*in_ECX);
  return;
}


