/*
 * Program: BF1942_r.exe
 * Function: FUN_00822d69
 * Entry: 00822d69
 * Naming: address-based
 */


float10 FUN_00822d69(int param_1)

{
  int *in_ECX;
  
  return (float10)*(float *)(*in_ECX + param_1 * 4);
}


