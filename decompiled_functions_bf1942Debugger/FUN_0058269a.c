/*
 * Program: BF1942_r.exe
 * Function: FUN_0058269a
 * Entry: 0058269a
 * Naming: address-based
 */


int FUN_0058269a(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 4) & 0x110000) == 0x100000) {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x50) + 0x3c))();
    thunk_FUN_0042ab8a(*(undefined4 *)(in_ECX + 0xf4),uVar1);
    *(byte *)(in_ECX + 6) = *(byte *)(in_ECX + 6) & 0xef;
  }
  return in_ECX + 0xa4;
}


