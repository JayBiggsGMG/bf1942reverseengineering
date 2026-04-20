/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea1eb
 * Entry: 005ea1eb
 * Naming: address-based
 */


int * FUN_005ea1eb(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)thunk_FUN_0042029c();
    if (piVar2 == (int *)0x0) {
LAB_005ea25e:
      piVar2 = (int *)0x0;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))(param_2);
      if ((iVar3 == 0) || (cVar1 = (**(code **)(*piVar2 + 0x9c))(), cVar1 != param_3)) {
        (**(code **)(*piVar2 + 0x78))();
        do {
          iVar3 = thunk_FUN_0042029c();
          if (iVar3 == 0) goto LAB_005ea25e;
          (**(code **)(*in_ECX + 0x40))(iVar3,param_2,param_3);
          piVar2 = (int *)thunk_FUN_0042029c();
        } while (piVar2 == (int *)0x0);
      }
    }
  }
  return piVar2;
}


