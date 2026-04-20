/*
 * Program: BF1942_r.exe
 * Function: FUN_007801a7
 * Entry: 007801a7
 * Naming: address-based
 */


void FUN_007801a7(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b8bec8;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)((int)in_ECX + 0x51) = 0;
  *(undefined1 *)((int)in_ECX + 0x52) = 1;
  *(undefined1 *)((int)in_ECX + 0x53) = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x55) = 1;
  *(undefined1 *)((int)in_ECX + 0x56) = 0;
  *(undefined1 *)((int)in_ECX + 0x57) = 0;
  DAT_00d0a410 = in_ECX;
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007beb4d();
  }
  in_ECX[4] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x88);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007be8e5(in_ECX[4]);
  }
  in_ECX[5] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007bda31(in_ECX[4]);
  }
  in_ECX[6] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x88);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007be507();
  }
  in_ECX[7] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007be1ba();
  }
  in_ECX[8] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x160);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a9add();
  }
  in_ECX[9] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007bde11(in_ECX[5],in_ECX[7],in_ECX[8]);
  }
  in_ECX[2] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x1f0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007abd89(in_ECX[6],in_ECX[7],in_ECX[8]);
  }
  in_ECX[3] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x2b8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a7b50();
  }
  in_ECX[0xb] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x368);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a4f57();
  }
  in_ECX[10] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x288);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a2ca7();
  }
  in_ECX[0xc] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x36c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007acc72();
  }
  in_ECX[0xd] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x70);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007809b1();
  }
  in_ECX[0xe] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x4fc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b3dff();
  }
  in_ECX[0xf] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b28d8();
  }
  in_ECX[0x10] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x80);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b7cee();
  }
  in_ECX[0x11] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b87b5();
  }
  in_ECX[0x12] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x90);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00789614();
  }
  in_ECX[0x13] = uVar2;
  return;
}


