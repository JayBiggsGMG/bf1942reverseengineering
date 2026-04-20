/*
 * Program: BF1942_r.exe
 * Function: FUN_008e96c4
 * Entry: 008e96c4
 * Naming: address-based
 */


void FUN_008e96c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_008f9554(param_1,param_2,param_3,0x3f800000);
  in_ECX[5] = param_4;
  *in_ECX = &PTR_FUN_00bb5f88;
  return;
}


