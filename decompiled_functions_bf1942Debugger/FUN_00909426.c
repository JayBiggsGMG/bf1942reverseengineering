/*
 * Program: BF1942_r.exe
 * Function: FUN_00909426
 * Entry: 00909426
 * Naming: address-based
 */


void FUN_00909426(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  if (*param_2 != 0) {
    FUN_00909640(param_1,*param_2,param_3,param_4,in_ECX + 8);
    (**(code **)(*(int *)*param_2 + 0x50))(param_1,param_4,param_3);
  }
  return;
}


