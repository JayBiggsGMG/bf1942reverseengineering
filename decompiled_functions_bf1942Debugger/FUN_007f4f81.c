/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4f81
 * Entry: 007f4f81
 * Naming: address-based
 */


void FUN_007f4f81(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x61) = 1;
  *(undefined1 *)(in_ECX + 0x62) = 0;
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0x3c23d70a;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a26df(10,1);
  }
  *(undefined4 *)(in_ECX + 0x80) = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f4f43(1);
  }
  *(undefined4 *)(in_ECX + 0x84) = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f42f7();
  }
  *(undefined4 *)(in_ECX + 0x88) = uVar2;
  return;
}


