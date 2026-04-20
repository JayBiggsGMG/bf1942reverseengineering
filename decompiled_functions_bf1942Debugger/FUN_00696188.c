/*
 * Program: BF1942_r.exe
 * Function: FUN_00696188
 * Entry: 00696188
 * Naming: address-based
 */


void FUN_00696188(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *in_EDX;
  
  param_1 = param_1 << 2;
  if (param_1 != 0) {
    iVar1 = in_ECX * 0x10 - (int)in_EDX;
    do {
      *(undefined4 *)((int)&DAT_00c6af38 + iVar1 + (int)in_EDX) = *in_EDX;
      in_EDX = in_EDX + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (DAT_00c6b274 != 0) {
    (**(code **)(*DAT_00c6b264 + 0x16c))(DAT_00c6b264);
  }
  return;
}


