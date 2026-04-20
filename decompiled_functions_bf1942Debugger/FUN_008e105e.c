/*
 * Program: BF1942_r.exe
 * Function: FUN_008e105e
 * Entry: 008e105e
 * Naming: address-based
 */


undefined4 FUN_008e105e(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(2);
  piVar2 = (int *)FUN_008ac1b4();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x2c))();
    uVar3 = (**(code **)(iVar1 + 0x54))(uVar3);
  }
  return uVar3;
}


