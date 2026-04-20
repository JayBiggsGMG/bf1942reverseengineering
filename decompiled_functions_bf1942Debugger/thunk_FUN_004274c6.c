/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004274c6
 * Entry: 004033a5
 * Naming: address-based
 */


undefined4 thunk_FUN_004274c6(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*in_ECX + 8))(0xc49c);
  return uVar1;
}


