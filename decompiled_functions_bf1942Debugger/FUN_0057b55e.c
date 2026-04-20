/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b55e
 * Entry: 0057b55e
 * Naming: address-based
 */


void FUN_0057b55e(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int in_EDX;
  int iVar3;
  
  if ((in_ECX != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar1 != param_2)) {
    iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
    if ((iVar1 == in_EDX) &&
       (piVar2 = (int *)(**(code **)(*in_ECX + 8))(0xc4e0), piVar2 != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
      iVar1 = (**(code **)(*piVar2 + 0x18))();
      if (iVar1 == param_1) {
        return;
      }
    }
    iVar1 = param_1;
    iVar3 = param_2;
    (**(code **)(*in_ECX + 0x78))(param_1,param_2);
    iVar1 = FUN_0057b55e(iVar1,iVar3);
    if (iVar1 == 0) {
      FUN_0057b55e(param_1,param_2);
    }
  }
  return;
}


