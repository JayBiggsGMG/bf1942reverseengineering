/*
 * Program: BF1942_r.exe
 * Function: FUN_008e94d1
 * Entry: 008e94d1
 * Naming: address-based
 */


void FUN_008e94d1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  FUN_008f9554(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  in_ECX[5] = param_1;
  in_ECX[6] = param_2;
  in_ECX[7] = param_3;
  in_ECX[8] = param_4;
  *in_ECX = &PTR_FUN_00bb5f38;
  return;
}


