/*
 * Program: BF1942_r.exe
 * Function: FUN_00507a5c
 * Entry: 00507a5c
 * Naming: address-based
 */


bool FUN_00507a5c(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int in_ECX;
  bool bVar3;
  
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xc) = uVar1;
  uVar2 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0xd) = uVar2;
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


