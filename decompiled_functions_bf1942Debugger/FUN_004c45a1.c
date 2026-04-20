/*
 * Program: BF1942_r.exe
 * Function: FUN_004c45a1
 * Entry: 004c45a1
 * Naming: address-based
 */


void FUN_004c45a1(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x16b0) = 0;
  *(undefined4 *)(in_ECX + 0x16b4) = 0;
  *(int *)(in_ECX + 0xb10) = in_ECX + 0x8c;
  *(int *)(in_ECX + 0xb1c) = in_ECX + 0x980;
  *(undefined ***)(in_ECX + 0xb18) = &PTR_DAT_00bfc1e4;
  *(undefined ***)(in_ECX + 0xb24) = &PTR_DAT_00bfc1f8;
  *(int *)(in_ECX + 0xb28) = in_ECX + 0xa74;
  *(undefined **)(in_ECX + 0xb30) = &DAT_00bfc20c;
  *(undefined4 *)(in_ECX + 0x16ac) = 8;
  FUN_004c354d();
  return;
}


