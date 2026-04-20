/*
 * Program: BF1942_r.exe
 * Function: FUN_00772dae
 * Entry: 00772dae
 * Naming: address-based
 */


void FUN_00772dae(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00b8aa4c;
  DAT_00d07898 = in_ECX;
  iVar1 = thunk_FUN_00494e6c(0x6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b9e48();
  }
  in_ECX[2] = uVar2;
  iVar1 = thunk_FUN_00494e6c(100);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007aa207();
  }
  in_ECX[3] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x5c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00789a8c();
  }
  in_ECX[4] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xe8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007866bf();
  }
  in_ECX[5] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x2954);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007a2509();
  }
  in_ECX[6] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xe0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007963d1();
  }
  in_ECX[7] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xd0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00779d39();
  }
  in_ECX[8] = uVar2;
  iVar1 = FUN_00647d28();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00779315(in_ECX[8]);
  }
  in_ECX[9] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0077aaed(in_ECX[8]);
  }
  in_ECX[10] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007b24ea();
  }
  in_ECX[0xb] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x54);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007bceb1();
  }
  in_ECX[0xc] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x1c8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007744b2();
  }
  in_ECX[0xd] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xb8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078b298();
  }
  in_ECX[0xe] = uVar2;
  return;
}


