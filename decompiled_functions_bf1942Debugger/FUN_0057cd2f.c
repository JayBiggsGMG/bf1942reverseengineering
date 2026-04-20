/*
 * Program: BF1942_r.exe
 * Function: FUN_0057cd2f
 * Entry: 0057cd2f
 * Naming: address-based
 */


void FUN_0057cd2f(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4 + param_1 * 4) = param_2;
  FUN_0057be82(param_1);
  FUN_0057bec2();
  return;
}


