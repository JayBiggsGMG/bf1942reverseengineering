/*
 * Program: BF1942_r.exe
 * Function: FUN_00803f0d
 * Entry: 00803f0d
 * Naming: address-based
 */


void FUN_00803f0d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba3850;
  FUN_008008a6(0);
  FUN_008008ef(0);
  *(undefined1 *)(in_ECX + 9) = 0;
  FUN_00803a95();
  FUN_00803aa9();
  in_ECX[0x10] = 0;
  thunk_FUN_004b11c7();
  thunk_FUN_0042a2c5(0);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  FUN_00803b27();
  FUN_008034ec(0,0);
  FUN_00803eef(0);
  DAT_00d34b50 = in_ECX;
  in_ECX[0x10] = in_ECX[0xb];
  thunk_FUN_004837ba(0);
  return;
}


