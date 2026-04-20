/*
 * Program: BF1942_r.exe
 * Function: FUN_007857a6
 * Entry: 007857a6
 * Naming: address-based
 */


void FUN_007857a6(int param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x59) == '\0') {
    if (100 < param_1) {
      param_1 = 100;
    }
    *(int *)(in_ECX + 0x18) = param_1;
  }
  else {
    *(int *)(in_ECX + 0x68) = param_1;
  }
  return;
}


