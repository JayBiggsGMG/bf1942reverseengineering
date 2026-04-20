/*
 * Program: BF1942_r.exe
 * Function: FUN_0086d5b5
 * Entry: 0086d5b5
 * Naming: address-based
 */


void FUN_0086d5b5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bab570;
  thunk_FUN_00494f9e(in_ECX[2]);
  if ((undefined4 *)in_ECX[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xc])(1);
  }
  if ((undefined4 *)in_ECX[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xd])(1);
  }
  FUN_008b33fd();
  return;
}


