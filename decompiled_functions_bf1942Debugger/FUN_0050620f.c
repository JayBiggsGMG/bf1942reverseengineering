/*
 * Program: BF1942_r.exe
 * Function: FUN_0050620f
 * Entry: 0050620f
 * Naming: address-based
 */


bool FUN_0050620f(int param_1)

{
  undefined1 uVar1;
  int in_ECX;
  bool bVar2;
  
  uVar1 = FUN_00603ada();
  *(undefined1 *)(in_ECX + 0xc) = uVar1;
  uVar1 = FUN_00603914(8);
  *(undefined1 *)(in_ECX + 0xd) = uVar1;
  bVar2 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar2;
}


