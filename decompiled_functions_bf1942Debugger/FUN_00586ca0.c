/*
 * Program: BF1942_r.exe
 * Function: FUN_00586ca0
 * Entry: 00586ca0
 * Naming: address-based
 */


byte * FUN_00586ca0(void)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    *(byte *)(in_ECX + 0xa4) = *(byte *)(iVar2 + 0xf8) >> 6 & 1;
    return (byte *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    cVar1 = **(char **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_0057b9dd();
    pbVar3 = (byte *)(iVar2 + 0xf8);
    *pbVar3 = *pbVar3 ^ (cVar1 << 6 ^ *pbVar3) & 0x40;
  }
  return (byte *)0x0;
}


