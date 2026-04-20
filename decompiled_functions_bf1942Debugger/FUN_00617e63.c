/*
 * Program: BF1942_r.exe
 * Function: FUN_00617e63
 * Entry: 00617e63
 * Naming: address-based
 */


void FUN_00617e63(void)

{
  byte *pbVar1;
  int in_ECX;
  int iVar2;
  
  pbVar1 = (byte *)(in_ECX + 0x45c);
  iVar2 = 0x101;
  do {
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = pbVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


