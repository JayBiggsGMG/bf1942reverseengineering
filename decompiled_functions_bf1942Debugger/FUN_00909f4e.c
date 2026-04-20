/*
 * Program: BF1942_r.exe
 * Function: FUN_00909f4e
 * Entry: 00909f4e
 * Naming: address-based
 */


undefined4 FUN_00909f4e(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
LAB_00909f80:
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x38))(param_1);
      if (cVar1 == '\0') goto LAB_00909f93;
    }
    uVar2 = 1;
  }
  else {
    cVar1 = FUN_0090a8d1(param_1,(int *)(in_ECX + 8),"Object",0);
    if (cVar1 != '\0') goto LAB_00909f80;
LAB_00909f93:
    uVar2 = 0;
  }
  return uVar2;
}


