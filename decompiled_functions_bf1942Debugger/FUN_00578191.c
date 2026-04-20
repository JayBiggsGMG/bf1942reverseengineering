/*
 * Program: BF1942_r.exe
 * Function: FUN_00578191
 * Entry: 00578191
 * Naming: address-based
 */


void FUN_00578191(int param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) == '\0') {
    param_1 = *(undefined4 *)(param_1 + 0x48);
    FUN_0057714b(&param_1);
  }
  else {
    FUN_004e1030(&param_1);
  }
  return;
}


