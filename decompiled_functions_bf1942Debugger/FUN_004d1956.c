/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1956
 * Entry: 004d1956
 * Naming: address-based
 */


int FUN_004d1956(int param_1)

{
  int iVar1;
  
  iVar1 = sscanf((char *)(param_1 + 0xd4),"%x",&param_1);
  if (iVar1 != 1) {
    param_1 = -1;
  }
  return param_1;
}


