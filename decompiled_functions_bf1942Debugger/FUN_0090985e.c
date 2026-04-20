/*
 * Program: BF1942_r.exe
 * Function: FUN_0090985e
 * Entry: 0090985e
 * Naming: address-based
 */


undefined1 FUN_0090985e(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 8) != 0) &&
     (cVar1 = (**(code **)(*param_2 + 0x60))(param_1,(int *)(in_ECX + 8),"Object",0), cVar1 == '\0')
     ) {
    return 0;
  }
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x58))(param_1,param_2);
  }
  return uVar2;
}


