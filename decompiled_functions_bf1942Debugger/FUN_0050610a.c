/*
 * Program: BF1942_r.exe
 * Function: FUN_0050610a
 * Entry: 0050610a
 * Naming: address-based
 */


bool FUN_0050610a(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  bool bVar2;
  
  uVar1 = FUN_00603b1a(0x20);
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  bVar2 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar2;
}


