/*
 * Program: BF1942_r.exe
 * Function: FUN_00568e89
 * Entry: 00568e89
 * Naming: address-based
 */


void FUN_00568e89(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(param_1);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))();
    (**(code **)(*piVar2 + 0x10))();
    iVar1 = in_ECX[0x47];
    uVar3 = thunk_FUN_0042029c(param_2);
    (**(code **)(iVar1 + 0x10))(uVar3);
    (**(code **)(*in_ECX + 0xdc))(param_2);
  }
  return;
}


