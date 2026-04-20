/*
 * Program: BF1942_r.exe
 * Function: FUN_0063df26
 * Entry: 0063df26
 * Naming: address-based
 */


void FUN_0063df26(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = thunk_FUN_00494e6c(0x314);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0063de40();
  }
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(in_ECX + 0x38);
  puVar3 = (undefined4 *)(in_ECX + 0x3c);
  puVar4 = (undefined4 *)(iVar1 + 0x3c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x7c);
  puVar4 = (undefined4 *)(iVar1 + 0x7c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0xbc);
  puVar4 = (undefined4 *)(iVar1 + 0xbc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x13c);
  puVar4 = (undefined4 *)(iVar1 + 0x13c);
  for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)(iVar1 + 0x310) = *(undefined1 *)(in_ECX + 0x310);
  *(undefined1 *)(iVar1 + 0x311) = *(undefined1 *)(in_ECX + 0x311);
  *(undefined1 *)(iVar1 + 0x312) = *(undefined1 *)(in_ECX + 0x312);
  *(undefined1 *)(iVar1 + 0x313) = *(undefined1 *)(in_ECX + 0x313);
  return;
}


