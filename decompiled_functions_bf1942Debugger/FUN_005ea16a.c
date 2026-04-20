/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea16a
 * Entry: 005ea16a
 * Naming: address-based
 */


int FUN_005ea16a(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    piVar2 = (int *)thunk_FUN_0042029c();
    if (piVar2 == (int *)0x0) {
LAB_005ea1e3:
      param_1 = 0;
    }
    else if ((((int *)piVar2[0x13] == (int *)0x0) ||
             (iVar3 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar3 != param_2)) ||
            (cVar1 = (**(code **)(*piVar2 + 0x9c))(), cVar1 != param_3)) {
      (**(code **)(*piVar2 + 0x78))();
      do {
        iVar3 = thunk_FUN_0042029c();
        if (iVar3 == 0) goto LAB_005ea1e3;
        (**(code **)(*in_ECX + 0x3c))(iVar3,param_2,param_3);
        param_1 = thunk_FUN_0042029c();
      } while (param_1 == 0);
    }
  }
  return param_1;
}


