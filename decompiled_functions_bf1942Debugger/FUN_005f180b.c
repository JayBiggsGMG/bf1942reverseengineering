/*
 * Program: BF1942_r.exe
 * Function: FUN_005f180b
 * Entry: 005f180b
 * Naming: address-based
 */


void FUN_005f180b(void)

{
  undefined4 *in_ECX;
  
  FUN_005ced7c();
  *in_ECX = &PTR_LAB_00b5f730;
  in_ECX[1] = &PTR_LAB_00b5f720;
  in_ECX[0x79] = &PTR_LAB_00b5f6fc;
  in_ECX[0x98] = 0x41f00000;
  in_ECX[0x99] = 0x41a00000;
  in_ECX[0x9a] = 0x3f266666;
  in_ECX[0x9b] = 0x3f59999a;
  return;
}


