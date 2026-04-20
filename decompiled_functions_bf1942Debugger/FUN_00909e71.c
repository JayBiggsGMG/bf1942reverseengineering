/*
 * Program: BF1942_r.exe
 * Function: FUN_00909e71
 * Entry: 00909e71
 * Naming: address-based
 */


undefined4 FUN_00909e71(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
LAB_00909e8c:
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x58))(param_1,param_2);
      if (cVar1 == '\0') goto LAB_00909ea4;
    }
    uVar2 = 1;
  }
  else {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x58))(param_1,param_2);
    if (cVar1 != '\0') goto LAB_00909e8c;
LAB_00909ea4:
    uVar2 = 0;
  }
  return uVar2;
}


