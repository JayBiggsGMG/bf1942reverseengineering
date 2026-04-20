/*
 * Program: BF1942_r.exe
 * Function: FUN_0073034c
 * Entry: 0073034c
 * Naming: address-based
 */


void FUN_0073034c(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b85848;
  if (in_ECX[0xc] != 0) {
    thunk_FUN_00494f9e(in_ECX[0xc]);
  }
  if ((int *)in_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xd] + 4))();
  }
  FUN_00766c4f();
  return;
}


