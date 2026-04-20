/*
 * Program: BF1942_r.exe
 * Function: FUN_0072682b
 * Entry: 0072682b
 * Naming: address-based
 */


void FUN_0072682b(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *local_8;
  
  *(undefined4 *)(in_ECX + 0x44) = 0;
  uVar3 = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x62) = 1;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 99) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0x41c80000;
  *(undefined4 *)(in_ECX + 0x58) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0x42c80000;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined1 *)(in_ECX + 100) = 0;
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x1c);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00b849d8;
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x74);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00b84b2c;
    local_8[0x14] = 0;
    local_8[0x15] = 0;
    local_8[0x16] = 0;
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x58);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00b84b58;
    local_8[0xd] = 0;
    local_8[0xe] = 0;
    local_8[0xf] = 0;
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x70);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00b84b84;
    local_8[0x13] = 0;
    local_8[0x14] = 0;
    local_8[0x15] = 0;
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x1c);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00b84a04;
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00b84a38;
  }
  FUN_00724258(&local_8);
  iVar1 = thunk_FUN_00494e6c(0x20);
  if (iVar1 == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)FUN_007266b4();
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00b84a6c;
  }
  FUN_00724258(&local_8);
  iVar1 = FUN_00722e23();
  if (iVar1 != 0) {
    do {
      (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x30) + uVar3 * 4))();
      uVar3 = uVar3 + 1;
      uVar2 = FUN_00722e23();
    } while (uVar3 < uVar2);
  }
  *(undefined4 *)(in_ECX + 0x3c) = **(undefined4 **)(in_ECX + 0x30);
  FUN_00725aee();
  FUN_00725c00();
  return;
}


