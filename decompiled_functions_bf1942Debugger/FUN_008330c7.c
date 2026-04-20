/*
 * Program: BF1942_r.exe
 * Function: FUN_008330c7
 * Entry: 008330c7
 * Naming: address-based
 */


void FUN_008330c7(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  iVar1 = *DAT_00d35248;
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar3 = (int *)(**(code **)(iVar1 + 0xec))(uVar2);
  (**(code **)(*piVar3 + 0x1c))();
  FUN_0068e1b9();
  return;
}


