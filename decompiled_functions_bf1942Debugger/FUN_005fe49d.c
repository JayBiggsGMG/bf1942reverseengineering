/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe49d
 * Entry: 005fe49d
 * Naming: address-based
 */


void FUN_005fe49d(int param_1)

{
  int in_ECX;
  
  if (param_1 == 3) {
    *(undefined4 *)(in_ECX + 0x134) = 0;
    *(undefined4 *)(in_ECX + 0x138) = 0;
    *(undefined4 *)(in_ECX + 0x13c) = 0;
  }
  FUN_005de2ac();
  return;
}


