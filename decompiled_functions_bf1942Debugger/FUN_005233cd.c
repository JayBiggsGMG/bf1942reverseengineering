/*
 * Program: BF1942_r.exe
 * Function: FUN_005233cd
 * Entry: 005233cd
 * Naming: address-based
 */


bool FUN_005233cd(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  
  cVar1 = FUN_00603ada();
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0xc) = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    uVar3 = FUN_006039b3(0,4);
    *(undefined4 *)(in_ECX + 0x10) = uVar3;
    uVar3 = FUN_00603914(0x20);
    *(undefined4 *)(in_ECX + 0x14) = uVar3;
  }
  bVar2 = FUN_00603914(8);
  *(byte *)(in_ECX + 0x98) = bVar2;
  FUN_006034c9(in_ECX + 0x18,(uint)bVar2 << 3);
  bVar4 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar4) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar4;
}


