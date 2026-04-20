/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004792c9
 * Entry: 00404be7
 * Naming: address-based
 */


undefined4 thunk_FUN_004792c9(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1 < 0) && (iVar1 = thunk_FUN_0047360f(), iVar1 + -1 < param_1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x8ec) + param_1 * 4);
}


