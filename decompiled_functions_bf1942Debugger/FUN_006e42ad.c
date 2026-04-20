/*
 * Program: BF1942_r.exe
 * Function: FUN_006e42ad
 * Entry: 006e42ad
 * Naming: address-based
 */


void FUN_006e42ad(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b7eb84;
  *in_ECX = &PTR_LAB_00b7ebd8;
  in_ECX[1] = &PTR_LAB_00b7ebc8;
  in_ECX[2] = 1;
  *(undefined1 *)(in_ECX + 3) = 0;
  FUN_006e4299();
  thunk_FUN_0042a2c5(0);
  *(undefined1 *)(in_ECX + 0xb) = 0;
  FUN_006e2ae7(0);
  *(undefined1 *)(in_ECX + 0x11) = 0;
  in_ECX[0x10] = 0x3dcccccd;
  return;
}


