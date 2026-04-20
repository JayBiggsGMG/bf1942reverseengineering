/*
 * Program: BF1942_r.exe
 * Function: FUN_00503052
 * Entry: 00503052
 * Naming: address-based
 */


bool FUN_00503052(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int in_ECX;
  bool bVar3;
  
  uVar2 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0xc) = uVar2;
  uVar1 = FUN_00603ada();
  *(undefined1 *)(in_ECX + 0xe) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xf) = uVar1;
  bVar3 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar3) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar3;
}


