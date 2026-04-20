/*
 * Program: BF1942_r.exe
 * Function: FUN_005c0477
 * Entry: 005c0477
 * Naming: address-based
 */


undefined4
FUN_005c0477(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_6 == 99) {
    piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xf4))();
    }
    uVar3 = 1;
  }
  else {
    if (((param_1 != (int *)0x0) && ((int *)param_1[0x13] != (int *)0x0)) &&
       (iVar2 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar2 == 0x94af)) {
      (**(code **)(*param_1 + 0x98))(0,0);
      return 0;
    }
    uVar3 = FUN_005ad14f(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar3;
}


