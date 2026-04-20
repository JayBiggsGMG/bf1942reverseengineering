/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb119
 * Entry: 005cb119
 * Naming: address-based
 */


void FUN_005cb119(void)

{
  undefined4 *in_ECX;
  
  FUN_005c59de();
  *in_ECX = &PTR_LAB_00b5ad88;
  in_ECX[1] = &PTR_LAB_00b5ad74;
  in_ECX[0x79] = &PTR_LAB_00b5ad50;
  in_ECX[0x80] = &PTR_LAB_00b5ad34;
  in_ECX[0x88] = 0xbf800000;
  in_ECX[0x83] = 7;
  return;
}


