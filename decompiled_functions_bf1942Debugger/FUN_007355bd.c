/*
 * Program: BF1942_r.exe
 * Function: FUN_007355bd
 * Entry: 007355bd
 * Naming: address-based
 */


float10 FUN_007355bd(int param_1)

{
  int *in_EAX;
  int in_EDX;
  
  return (float10)*(byte *)(in_EAX[1] * param_1 + in_EDX * 4 + 3 + *in_EAX);
}


