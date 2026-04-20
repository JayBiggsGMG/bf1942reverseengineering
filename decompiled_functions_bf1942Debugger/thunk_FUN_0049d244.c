/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049d244
 * Entry: 0040bd84
 * Naming: address-based
 */


void thunk_FUN_0049d244(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))(0xebaf3bf9);
    *in_ECX = iVar1;
  }
  return;
}


