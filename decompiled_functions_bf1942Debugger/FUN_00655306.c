/*
 * Program: BF1942_r.exe
 * Function: FUN_00655306
 * Entry: 00655306
 * Naming: address-based
 */


undefined4 FUN_00655306(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar3 = (int *)FUN_0064f41c();
    (**(code **)(*piVar3 + 0x28))(uVar1,uVar2);
  }
  return 0;
}


