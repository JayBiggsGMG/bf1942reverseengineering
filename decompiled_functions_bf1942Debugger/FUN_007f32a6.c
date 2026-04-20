/*
 * Program: BF1942_r.exe
 * Function: FUN_007f32a6
 * Entry: 007f32a6
 * Naming: address-based
 */


void FUN_007f32a6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ba2b68;
  in_ECX[1] = 1;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0096cd36();
  }
  in_ECX[0x19] = uVar2;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return;
}


