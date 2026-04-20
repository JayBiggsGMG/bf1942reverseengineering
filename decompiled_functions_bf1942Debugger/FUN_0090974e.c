/*
 * Program: BF1942_r.exe
 * Function: FUN_0090974e
 * Entry: 0090974e
 * Naming: address-based
 */


undefined4 FUN_0090974e(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
LAB_00909762:
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x3c))(param_1);
      if (cVar1 == '\0') goto LAB_00909776;
    }
    uVar2 = 1;
  }
  else {
    cVar1 = FUN_009017ed();
    if (cVar1 != '\0') goto LAB_00909762;
LAB_00909776:
    uVar2 = 0;
  }
  return uVar2;
}


