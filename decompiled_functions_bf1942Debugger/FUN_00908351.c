/*
 * Program: BF1942_r.exe
 * Function: FUN_00908351
 * Entry: 00908351
 * Naming: address-based
 */


void FUN_00908351(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  if (*param_2 != 0) {
    FUN_00909640(param_1,*param_2,param_3,param_4,in_ECX + 8);
    if (*(char *)(in_ECX + 0x1c) == '\0') {
      iVar1 = (**(code **)(*(int *)*param_2 + 0x60))();
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x1c) = 0;
    }
    (**(code **)(*(int *)*param_2 + 0x50))(param_1,param_4,param_3);
  }
  return;
}


