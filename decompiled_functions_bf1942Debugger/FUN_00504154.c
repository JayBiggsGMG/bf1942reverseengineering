/*
 * Program: BF1942_r.exe
 * Function: FUN_00504154
 * Entry: 00504154
 * Naming: address-based
 */


bool FUN_00504154(int param_1)

{
  undefined2 uVar1;
  int in_ECX;
  bool bVar2;
  
  uVar1 = FUN_00603914(0x10);
  *(undefined2 *)(in_ECX + 0xc) = uVar1;
  bVar2 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar2;
}


