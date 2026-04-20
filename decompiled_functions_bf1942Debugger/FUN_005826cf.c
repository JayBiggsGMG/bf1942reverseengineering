/*
 * Program: BF1942_r.exe
 * Function: FUN_005826cf
 * Entry: 005826cf
 * Naming: address-based
 */


int FUN_005826cf(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 4) & 0x110000) == 0x100000) {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x50) + 0x3c))();
    thunk_FUN_0042ab8a(*(undefined4 *)(in_ECX + 0xf4),uVar1);
    *(byte *)(in_ECX + 6) = *(byte *)(in_ECX + 6) & 0xef;
  }
  return in_ECX + 0x74;
}


