/*
 * Program: BF1942_r.exe
 * Function: FUN_00908e63
 * Entry: 00908e63
 * Naming: address-based
 */


bool FUN_00908e63(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00908d40();
  cVar1 = (**(code **)(*piVar2 + 0x30))(&param_2,param_2);
  if (cVar1 != '\0') {
    *param_1 = param_2;
  }
  return cVar1 != '\0';
}


