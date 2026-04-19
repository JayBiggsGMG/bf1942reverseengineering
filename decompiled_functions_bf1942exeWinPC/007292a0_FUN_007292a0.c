// Function: FUN_007292a0
// Address: 007292a0


undefined4 FUN_007292a0(uint param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  
  piVar2 = DAT_00a89cdc;
  piVar1 = DAT_00a89cd8;
  if ((DAT_00a89cdc != (int *)0x0) && (DAT_00a89cd8 != (int *)0x0)) {
    uVar4 = (**(code **)(*DAT_00a89cd8 + 0xc))();
    if (param_1 < uVar4) {
      cVar3 = (**(code **)(*piVar1 + 0x10))(param_1);
      if (cVar3 != '\0') {
        uVar5 = (**(code **)(*piVar2 + 0x48))(param_1);
        return uVar5;
      }
    }
  }
  return 0;
}


