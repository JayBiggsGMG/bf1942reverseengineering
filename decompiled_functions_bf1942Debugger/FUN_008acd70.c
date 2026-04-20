/*
 * Program: BF1942_r.exe
 * Function: FUN_008acd70
 * Entry: 008acd70
 * Naming: address-based
 */


float10 FUN_008acd70(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  return (float10)(float)in_ECX[2];
}


