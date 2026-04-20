/*
 * Program: BF1942_r.exe
 * Function: FUN_0065fd85
 * Entry: 0065fd85
 * Naming: address-based
 */


undefined4 FUN_0065fd85(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_0065d343(uVar2,uVar3);
    (**(code **)(*piVar1 + 0xa4))(uVar2,uVar3);
  }
  return 0;
}


