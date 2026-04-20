/*
 * Program: BF1942_r.exe
 * Function: FUN_007f158b
 * Entry: 007f158b
 * Naming: address-based
 */


void FUN_007f158b(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ba29a0;
  in_ECX[1] = 1;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 5) = 1;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  FUN_005760c4(0);
  thunk_FUN_0042a31f(0);
  thunk_FUN_0042a31f(0);
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  thunk_FUN_0042a31f(0);
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0096cd36();
  }
  in_ECX[6] = uVar2;
  return;
}


