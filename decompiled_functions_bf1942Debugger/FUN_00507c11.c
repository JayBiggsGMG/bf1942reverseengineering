/*
 * Program: BF1942_r.exe
 * Function: FUN_00507c11
 * Entry: 00507c11
 * Naming: address-based
 */


bool FUN_00507c11(int param_1)

{
  byte bVar1;
  int in_ECX;
  bool bVar2;
  
  bVar1 = FUN_00603914(8);
  *(byte *)(in_ECX + 0x1c) = bVar1;
  FUN_006034c9(in_ECX + 0xc,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(in_ECX + 0x1c) + 0xc + in_ECX) = 0;
  bVar1 = FUN_00603914(8);
  *(byte *)(in_ECX + 0x2d) = bVar1;
  FUN_006034c9(in_ECX + 0x1d,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(in_ECX + 0x2d) + 0x1d + in_ECX) = 0;
  bVar1 = FUN_00603914(8);
  *(byte *)(in_ECX + 0x3e) = bVar1;
  FUN_006034c9(in_ECX + 0x2e,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(in_ECX + 0x3e) + 0x2e + in_ECX) = 0;
  bVar2 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar2;
}


