// Function: FUN_0066aa00
// Address: 0066aa00


double * __thiscall FUN_0066aa00(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if ((((*(int *)(param_1 + 3) == 0) && (*(int *)((int)param_1 + 0x1c) == 0x3ff00000)) &&
      (*(int *)(param_3 + 3) == 0)) && (*(int *)((int)param_3 + 0x1c) == 0x3ff00000)) {
    dVar1 = param_1[2];
    dVar2 = param_3[2];
    dVar3 = param_1[1];
    dVar4 = param_3[1];
    *param_2 = *param_1 - *param_3;
    param_2[1] = dVar3 - dVar4;
    param_2[2] = dVar1 - dVar2;
    return param_2;
  }
  FUN_00692f10(param_2,param_3);
  return param_2;
}


