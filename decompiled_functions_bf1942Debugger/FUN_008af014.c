/*
 * Program: BF1942_r.exe
 * Function: FUN_008af014
 * Entry: 008af014
 * Naming: address-based
 */


void FUN_008af014(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_008e1395(param_1);
  in_ECX[8] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = param_2;
  *in_ECX = &PTR_LAB_00bb0900;
  in_ECX[6] = 0xbf800000;
  return;
}


