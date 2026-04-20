/*
 * Program: BF1942_r.exe
 * Function: FUN_00822df5
 * Entry: 00822df5
 * Naming: address-based
 */


float10 FUN_00822df5(int param_1,int param_2)

{
  int *in_ECX;
  
  return (float10)*(float *)(*in_ECX + 0xa4 + (param_2 + param_1 * 6) * 4);
}


