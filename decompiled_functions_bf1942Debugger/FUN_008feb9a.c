/*
 * Program: BF1942_r.exe
 * Function: FUN_008feb9a
 * Entry: 008feb9a
 * Naming: address-based
 */


int FUN_008feb9a(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar2 = (**(code **)(*in_ECX + 100))(param_1,0);
    iVar2 = -iVar2;
  }
  else {
    param_2 = (int *)0x0;
    iVar2 = (**(code **)(*in_ECX + 100))(param_1,0);
    while (iVar3 = (**(code **)(*piVar1 + 100))(param_1,param_2), iVar2 != 0) {
      if (iVar3 == 0) {
        return iVar2;
      }
      if ((iVar2 < iVar3) || (iVar3 < iVar2)) goto LAB_008febff;
      param_2 = (int *)((int)param_2 + 1);
      iVar2 = (**(code **)(*in_ECX + 100))(param_1,param_2);
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
LAB_008febff:
      iVar2 = iVar2 - iVar3;
    }
  }
  return iVar2;
}


