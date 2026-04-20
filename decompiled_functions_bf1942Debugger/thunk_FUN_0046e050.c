/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e050
 * Entry: 0040bd1b
 * Naming: address-based
 */


undefined4 thunk_FUN_0046e050(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*in_ECX + 8))(0xc378);
  return uVar1;
}


