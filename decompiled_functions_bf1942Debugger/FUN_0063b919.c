/*
 * Program: BF1942_r.exe
 * Function: FUN_0063b919
 * Entry: 0063b919
 * Naming: address-based
 */


void FUN_0063b919(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 8))("dscape");
    *in_ECX = iVar1;
  }
  return;
}


