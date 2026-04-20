/*
 * Program: BF1942_r.exe
 * Function: FUN_008db2c8
 * Entry: 008db2c8
 * Naming: address-based
 */


void FUN_008db2c8(void)

{
  undefined4 *in_ECX;
  
  FUN_0089f0d0();
  *in_ECX = &PTR_FUN_00bb48d0;
  FUN_008d3e99(0);
  in_ECX[0x24] = 0xffffffff;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x26] = 0xffffffff;
  return;
}


