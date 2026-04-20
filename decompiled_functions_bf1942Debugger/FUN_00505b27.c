/*
 * Program: BF1942_r.exe
 * Function: FUN_00505b27
 * Entry: 00505b27
 * Naming: address-based
 */


bool FUN_00505b27(int param_1)

{
  char cVar1;
  byte bVar2;
  int in_ECX;
  bool bVar3;
  
  cVar1 = FUN_00603914(8);
  *(char *)(in_ECX + 0xc) = cVar1;
  if (cVar1 == '\x05') {
    FUN_006034c9(in_ECX + 0xd,0x28);
    *(undefined1 *)(in_ECX + 0x11) = 0;
    bVar2 = FUN_00603914(8);
    *(byte *)(in_ECX + 0x12) = bVar2;
    FUN_006034c9(in_ECX + 0x13,(uint)bVar2 << 3);
    *(undefined1 *)(*(byte *)(in_ECX + 0x12) + 0x13 + in_ECX) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x12) = 0;
    *(undefined1 *)(in_ECX + 0x13) = 0;
  }
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


