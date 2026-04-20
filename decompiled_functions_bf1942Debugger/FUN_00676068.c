/*
 * Program: BF1942_r.exe
 * Function: FUN_00676068
 * Entry: 00676068
 * Naming: address-based
 */


undefined4 FUN_00676068(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    uVar2 = **(undefined1 **)(in_ECX + 0x24);
    uVar3 = **(undefined1 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0068a2d9(uVar1,uVar2,uVar3);
  }
  return 0;
}


