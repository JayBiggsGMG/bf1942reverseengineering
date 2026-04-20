/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb03c
 * Entry: 005eb03c
 * Naming: address-based
 */


void FUN_005eb03c(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e4c0;
  in_ECX[1] = 1;
  FUN_005bf697();
  FUN_0056855e();
  in_ECX[8] = 0;
  FUN_0057711f();
  FUN_0056855e();
  FUN_005eaa41(0xbc3);
  in_ECX[0x12] = 0;
  return;
}


