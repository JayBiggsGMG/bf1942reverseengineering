/*
 * Program: BF1942_r.exe
 * Function: FUN_00507158
 * Entry: 00507158
 * Naming: address-based
 */


bool FUN_00507158(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  
  FUN_006034c9(in_ECX + 0xc,0x50);
  uVar2 = FUN_00603b1a(0x20);
  *(undefined4 *)(in_ECX + 0x27) = uVar2;
  bVar1 = FUN_00603914(8);
  *(byte *)(in_ECX + 0x26) = bVar1;
  FUN_006034c9(in_ECX + 0x16,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(in_ECX + 0x26) + 0x16 + in_ECX) = 0;
  FUN_006034c9(in_ECX + 0x2b,0x40);
  *(undefined1 *)(in_ECX + 0x33) = 0;
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


