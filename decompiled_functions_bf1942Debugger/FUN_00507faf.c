/*
 * Program: BF1942_r.exe
 * Function: FUN_00507faf
 * Entry: 00507faf
 * Naming: address-based
 */


bool FUN_00507faf(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  int in_ECX;
  bool bVar5;
  
  cVar1 = FUN_00603ada();
  *(char *)(in_ECX + 0xc) = cVar1;
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x14) = 0;
    *(undefined1 *)(in_ECX + 0xe) = 0;
    *(undefined1 *)(in_ECX + 0xf) = 0;
    *(undefined1 *)(in_ECX + 0xd) = 0;
  }
  else {
    uVar2 = FUN_00603ada();
    *(undefined1 *)(in_ECX + 0xe) = uVar2;
    uVar2 = FUN_00603ada();
    *(undefined1 *)(in_ECX + 0xd) = uVar2;
    uVar2 = FUN_00603ada();
    *(undefined1 *)(in_ECX + 0xf) = uVar2;
    if (*(char *)(in_ECX + 0xd) == '\0') {
      uVar4 = FUN_00603914(8);
      *(undefined4 *)(in_ECX + 0x10) = uVar4;
    }
    else {
      *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
    }
    uVar2 = FUN_00603914(8);
    *(undefined1 *)(in_ECX + 0x14) = uVar2;
  }
  bVar3 = FUN_00603914(4);
  *(byte *)(in_ECX + 0x15) = bVar3;
  FUN_006034c9(in_ECX + 0x16,(uint)bVar3 << 3);
  bVar5 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar5) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar5;
}


