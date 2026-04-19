// Function: FUN_00729210
// Address: 00729210


void FUN_00729210(uint param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = DAT_00a89cdc;
  if ((DAT_00a89cdc != (int *)0x0) && (DAT_00a89cd8 != (int *)0x0)) {
    uVar2 = (**(code **)(*DAT_00a89cd8 + 4))();
    if (param_1 < uVar2) {
      (**(code **)(*piVar1 + 0x58))(param_1,param_2);
    }
  }
  return;
}


