/*
 * Program: BF1942_r.exe
 * Function: FUN_007245f0
 * Entry: 007245f0
 * Naming: address-based
 */


void FUN_007245f0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *local_8;
  
  *(undefined4 *)(in_ECX + 0x50) = 0;
  uVar3 = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0x41200000;
  *(undefined1 *)(in_ECX + 0xb0) = 1;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined1 *)(in_ECX + 0xb1) = 1;
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x1c);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_00b84860;
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0x58);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00b848c0;
    local_8[0xd] = 0;
    local_8[0xe] = 0;
    local_8[0xf] = 0;
  }
  FUN_00724258(&local_8);
  iVar1 = thunk_FUN_00494e6c(0x8c);
  if (iVar1 == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)FUN_00724377();
  }
  FUN_00724258(&local_8);
  local_8 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_LAB_00b8488c;
  }
  FUN_00724258(&local_8);
  iVar1 = FUN_00722e23();
  if (iVar1 != 0) {
    do {
      (**(code **)**(undefined4 **)(*(int *)(in_ECX + 0x40) + uVar3 * 4))();
      uVar3 = uVar3 + 1;
      uVar2 = FUN_00722e23();
    } while (uVar3 < uVar2);
  }
  iVar1 = FUN_00722e23();
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x4c) = **(undefined4 **)(in_ECX + 0x40);
  }
  FUN_007235d5();
  FUN_007236e7();
  return;
}


