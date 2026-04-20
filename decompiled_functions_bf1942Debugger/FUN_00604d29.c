/*
 * Program: BF1942_r.exe
 * Function: FUN_00604d29
 * Entry: 00604d29
 * Naming: address-based
 */


void FUN_00604d29(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 100) == '\0') {
    param_2 = 0;
    FUN_006035fe(&param_2,2);
    FUN_00603d41(param_1);
  }
  else {
    FUN_00604ad3(param_1,in_ECX + 0x58,param_2);
  }
  return;
}


