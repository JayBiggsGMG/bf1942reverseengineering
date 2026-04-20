/*
 * Program: BF1942_r.exe
 * Function: FUN_006daf2b
 * Entry: 006daf2b
 * Naming: address-based
 */


void FUN_006daf2b(int param_1)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 4))();
    *in_ECX = 0;
  }
  *in_ECX = param_1;
  return;
}


