/*
 * Program: BF1942_r.exe
 * Function: FUN_0089871f
 * Entry: 0089871f
 * Naming: address-based
 */


void FUN_0089871f(byte param_1)

{
  int *in_ECX;
  
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)(1);
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a();
  }
  return;
}


