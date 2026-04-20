/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5d84
 * Entry: 004c5d84
 * Naming: address-based
 */


int FUN_004c5d84(char param_1)

{
  int iVar1;
  int *in_ECX;
  
  FUN_004c5c57();
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 1;
  if (param_1 != '\0') {
    do {
      (**(code **)(*in_ECX + 0x2c))();
    } while (in_ECX[0x18] != 0);
  }
  iVar1 = in_ECX[0x18];
  FUN_004c5d4c();
  return iVar1;
}


