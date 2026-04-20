/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2f4d
 * Entry: 008e2f4d
 * Naming: address-based
 */


void FUN_008e2f4d(void)

{
  int in_ECX;
  undefined4 extraout_ECX;
  
  FUN_008d2c0b(*(undefined4 *)(in_ECX + 0x50),in_ECX + 0x38,in_ECX + 0x44,in_ECX + 0x178,
               in_ECX + 0x184);
  FUN_008e2df5(in_ECX + 0xa8,*(undefined4 *)(in_ECX + 0x170),*(undefined4 *)(in_ECX + 0x174),
               *(undefined4 *)(in_ECX + 0x16c),0);
  FUN_008e27a2(extraout_ECX,0,0);
  return;
}


