/*
 * Program: BF1942_r.exe
 * Function: FUN_00683f13
 * Entry: 00683f13
 * Naming: address-based
 */


undefined4 FUN_00683f13(void)

{
  int iVar1;
  int in_ECX;
  undefined1 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar2 = 1;
  }
  else if (iVar1 == 1) {
    uVar2 = **(undefined1 **)(in_ECX + 0x20);
    uVar3 = 0;
  }
  else {
    if (iVar1 != 2) {
      return 0;
    }
    uVar2 = **(undefined1 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
  }
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  FUN_0072644c(uVar2,uVar3,0);
  return 0;
}


