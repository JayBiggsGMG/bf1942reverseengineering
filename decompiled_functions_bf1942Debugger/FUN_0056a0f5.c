/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a0f5
 * Entry: 0056a0f5
 * Naming: address-based
 */


void FUN_0056a0f5(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x110) != 0) && (*(int **)(in_ECX + 0x548) != (int *)0x0)) {
    iVar1 = **(int **)(in_ECX + 0x548);
    uVar2 = FUN_00568f62();
    (**(code **)(iVar1 + 8))(param_1,*(undefined4 *)(in_ECX + 0x110),uVar2);
  }
  return;
}


