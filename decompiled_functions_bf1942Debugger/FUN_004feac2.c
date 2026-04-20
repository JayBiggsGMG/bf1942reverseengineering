/*
 * Program: BF1942_r.exe
 * Function: FUN_004feac2
 * Entry: 004feac2
 * Naming: address-based
 */


void FUN_004feac2(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x48) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  return;
}


