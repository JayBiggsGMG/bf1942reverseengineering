/*
 * Program: BF1942_r.exe
 * Function: FUN_004c43ed
 * Entry: 004c43ed
 * Naming: address-based
 */


void FUN_004c43ed(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  puVar1 = (ushort *)(in_ECX + 0x8c);
  iVar3 = 7;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0xa8);
  iVar3 = 0x79;
  do {
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0x28c);
  iVar3 = 0x80;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + 0x1c) = '\x01' - (uVar2 >> 2 < uVar4);
  return;
}


