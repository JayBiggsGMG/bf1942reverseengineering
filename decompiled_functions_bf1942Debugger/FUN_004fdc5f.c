/*
 * Program: BF1942_r.exe
 * Function: FUN_004fdc5f
 * Entry: 004fdc5f
 * Naming: address-based
 */


undefined4 FUN_004fdc5f(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_0057b9dd();
    *(undefined4 *)(iVar2 + 0x200) = uVar1;
  }
  return 0;
}


