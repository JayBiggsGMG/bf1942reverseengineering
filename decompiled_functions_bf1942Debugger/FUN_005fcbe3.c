/*
 * Program: BF1942_r.exe
 * Function: FUN_005fcbe3
 * Entry: 005fcbe3
 * Naming: address-based
 */


void FUN_005fcbe3(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b60a70;
  in_ECX[1] = 1;
  in_ECX[2] = 0;
  FUN_005fc601();
  FUN_005fc601();
  FUN_005fc624(0xbc3);
  FUN_0056855e();
  FUN_005fc954();
  FUN_005fc954();
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  return;
}


