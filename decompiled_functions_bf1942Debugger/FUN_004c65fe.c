/*
 * Program: BF1942_r.exe
 * Function: FUN_004c65fe
 * Entry: 004c65fe
 * Naming: address-based
 */


void FUN_004c65fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,code *param_6,undefined4 param_7)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = strcmp(*(char **)(in_ECX + 4),(char *)&PTR_DAT_00af4dc4);
  if (iVar1 == 0) {
    (*param_6)(1,"LanGame Accept");
  }
  else {
    FUN_004cf72c(param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


