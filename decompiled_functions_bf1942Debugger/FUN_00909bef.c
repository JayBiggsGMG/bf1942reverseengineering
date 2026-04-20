/*
 * Program: BF1942_r.exe
 * Function: FUN_00909bef
 * Entry: 00909bef
 * Naming: address-based
 */


undefined4 FUN_00909bef(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
LAB_00909c06:
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x38))(param_1);
      if (cVar1 == '\0') goto LAB_00909c1a;
    }
    uVar2 = 1;
  }
  else {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x38))(param_1);
    if (cVar1 != '\0') goto LAB_00909c06;
LAB_00909c1a:
    uVar2 = 0;
  }
  return uVar2;
}


