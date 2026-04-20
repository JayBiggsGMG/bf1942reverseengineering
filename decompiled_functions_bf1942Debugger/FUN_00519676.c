/*
 * Program: BF1942_r.exe
 * Function: FUN_00519676
 * Entry: 00519676
 * Naming: address-based
 */


bool FUN_00519676(int param_1)

{
  byte bVar1;
  int in_ECX;
  int iVar2;
  bool bVar3;
  
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((1 << ((byte)iVar2 & 0x1f)) - 1U < 0x40);
  bVar1 = FUN_00603914(iVar2);
  *(byte *)(in_ECX + 0x110) = bVar1;
  FUN_006034c9(in_ECX + 0x10,(uint)bVar1 << 3);
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


