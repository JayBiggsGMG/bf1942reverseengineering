/*
 * Program: BF1942_r.exe
 * Function: FUN_007e0876
 * Entry: 007e0876
 * Naming: address-based
 */


undefined4 FUN_007e0876(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_007ff5c1();
    iVar2 = FUN_00801063();
    *(undefined4 *)(iVar2 + 0x94) = uVar1;
  }
  return 0;
}


