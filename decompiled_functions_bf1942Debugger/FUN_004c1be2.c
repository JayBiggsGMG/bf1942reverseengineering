/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1be2
 * Entry: 004c1be2
 * Naming: address-based
 */


int FUN_004c1be2(int param_1)

{
  int iVar1;
  int in_ECX;
  char *in_EDX;
  
  iVar1 = strcmp(in_EDX,"ping");
  if (iVar1 == 0) {
    param_1 = (int)*(short *)(in_ECX + 6);
  }
  else {
    iVar1 = FUN_004c1b76(in_EDX);
    if (iVar1 != 0) {
      param_1 = atoi(*(char **)(iVar1 + 4));
    }
  }
  return param_1;
}


