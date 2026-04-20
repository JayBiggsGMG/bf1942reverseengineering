/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae0a4
 * Entry: 006ae0a4
 * Naming: address-based
 */


void FUN_006ae0a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int *in_ECX;
  
  sVar1 = FUN_006ad175(param_1);
  param_1 = (int)sVar1;
  if (-1 < param_1) {
    iVar2 = param_1 * 0xe8;
    if (*(int *)(*in_ECX + iVar2 + 4) != 0) {
      *(undefined4 *)(*in_ECX + iVar2 + 0xd0) = param_3;
      *(undefined4 *)(iVar2 + 0xd4 + *in_ECX) = param_2;
      *(undefined4 *)(iVar2 + 0xd8 + *in_ECX) = param_4;
      thunk_FUN_0048362f(&param_1);
    }
  }
  return;
}


