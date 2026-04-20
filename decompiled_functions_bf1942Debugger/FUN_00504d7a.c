/*
 * Program: BF1942_r.exe
 * Function: FUN_00504d7a
 * Entry: 00504d7a
 * Naming: address-based
 */


bool FUN_00504d7a(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  
  uVar2 = FUN_00603914(0x20);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  uVar1 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0x10) = uVar1;
  uVar2 = FUN_00603914(4);
  *(undefined4 *)(in_ECX + 0x12) = uVar2;
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


