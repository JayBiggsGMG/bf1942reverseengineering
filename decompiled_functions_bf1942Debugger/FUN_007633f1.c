/*
 * Program: BF1942_r.exe
 * Function: FUN_007633f1
 * Entry: 007633f1
 * Naming: address-based
 */


void FUN_007633f1(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_8;
  
  piVar2 = (int *)FUN_0073519d(param_4);
  if (piVar2 != (int *)0x0) {
    param_1 = piVar2;
    piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))();
    if (piVar3 != (int *)0x0) {
      local_8 = piVar3;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x24))(0x492fe0fe,0xebc881fa);
      param_4 = (int *)(**(code **)(*piVar3 + 0x24))(0x492fe0fe,0xebc881fa);
      if ((piVar4 != (int *)0x0) && (param_4 != (int *)0x0)) {
        param_2 = *param_4;
        uVar5 = (**(code **)(*piVar4 + 0x10))();
        (**(code **)(param_2 + 0xc))(uVar5);
      }
      iVar1 = *piVar3;
      uVar5 = (**(code **)(*piVar2 + 0x3c))();
      (**(code **)(iVar1 + 0x40))(uVar5);
      (**(code **)(*piVar3 + 0x28))(0x40000,0);
      (**(code **)(*piVar3 + 0x10))();
      iVar1 = param_3;
      FUN_0075fdb5(&param_1);
      uVar5 = 0;
      if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
        uVar5 = **(undefined4 **)(iVar1 + 4);
      }
      thunk_FUN_0042baab(uVar5,&local_8);
      (**(code **)(*piVar2 + 0x14))();
    }
  }
  return;
}


