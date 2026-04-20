/*
 * Program: BF1942_r.exe
 * Function: FUN_00568586
 * Entry: 00568586
 * Naming: address-based
 */


void FUN_00568586(void)

{
  int in_ECX;
  
  thunk_FUN_004ab95e(0);
  FUN_0056855e();
  FUN_00568572();
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 1;
  return;
}


