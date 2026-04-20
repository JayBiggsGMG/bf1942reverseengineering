/*
 * Program: BF1942_r.exe
 * Function: FUN_009058ca
 * Entry: 009058ca
 * Naming: address-based
 */


void FUN_009058ca(void)

{
  undefined4 *in_ECX;
  
  FUN_008fd16e();
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *in_ECX = &PTR_FUN_00bbf0c0;
  return;
}


