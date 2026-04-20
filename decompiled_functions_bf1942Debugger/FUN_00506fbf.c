/*
 * Program: BF1942_r.exe
 * Function: FUN_00506fbf
 * Entry: 00506fbf
 * Naming: address-based
 */


bool FUN_00506fbf(int param_1)

{
  undefined1 uVar1;
  int in_ECX;
  bool bVar2;
  
  uVar1 = FUN_00603ada();
  *(undefined1 *)(in_ECX + 0xc) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xd) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xe) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xf) = uVar1;
  FUN_006034c9(in_ECX + 0x10,(uint)*(byte *)(in_ECX + 0xd) << 3);
  *(undefined1 *)(*(byte *)(in_ECX + 0xd) + 0x10 + in_ECX) = 0;
  FUN_006034c9(in_ECX + 0x50,(uint)*(byte *)(in_ECX + 0xe) << 3);
  *(undefined1 *)(*(byte *)(in_ECX + 0xe) + 0x50 + in_ECX) = 0;
  bVar2 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar2;
}


