/*
 * Program: Battlefield 1942
 * Function: FUN_00791864
 * Entry: 00791864
 * Naming: address-based
 */


void FUN_00791864(int param_1,longlong param_2)

{
  int iVar1;
  
  if ((0 < param_2) && ((int)param_2 < (int)(uint)*(byte *)(param_1 + 4))) {
    iVar1 = FUN_00791788();
    *(char *)(param_1 + 4) = (char)param_2;
    if (-1 < iVar1) {
      FUN_0079180c(param_1,param_2);
    }
  }
  return;
}


