/*
 * Program: BF1942_r.exe
 * Function: FUN_0050506f
 * Entry: 0050506f
 * Naming: address-based
 */


bool FUN_0050506f(int param_1)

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


