/*
 * Program: BF1942_r.exe
 * Function: FUN_0050531b
 * Entry: 0050531b
 * Naming: address-based
 */


bool FUN_0050531b(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int in_ECX;
  bool bVar4;
  
  FUN_006034c9(in_ECX + 0xc,0x200);
  FUN_006034c9(in_ECX + 0x4c,0x200);
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0x90) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0x91) = uVar1;
  uVar2 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0x92) = uVar2;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0x94) = uVar1;
  uVar2 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0x95) = uVar2;
  uVar2 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0x97) = uVar2;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0x99) = uVar1;
  uVar3 = FUN_00603914(0x20);
  *(undefined4 *)(in_ECX + 0x9a) = uVar3;
  uVar3 = FUN_00603914(0x20);
  *(undefined4 *)(in_ECX + 0x8c) = uVar3;
  bVar4 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar4) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar4;
}


