/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6c29
 * Entry: 005b6c29
 * Naming: address-based
 */


void FUN_005b6c29(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x18))();
  if ((iVar1 == 0) || (*(char *)((int)in_ECX + 0x91) == '\0')) {
    thunk_FUN_0046e299(param_2);
    thunk_FUN_0042ae15(param_1,param_2);
    in_ECX[7] = (int)((float)in_ECX[7] + 0.0);
    in_ECX[8] = (int)((float)in_ECX[8] + 0.0);
    in_ECX[9] = (int)((float)in_ECX[9] + 0.0);
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
    (**(code **)(*piVar2 + 100))(param_1,param_2);
  }
  return;
}


