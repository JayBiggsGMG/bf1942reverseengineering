// Function: FUN_0054d570
// Address: 0054d570


void __fastcall FUN_0054d570(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  if ((uVar1 & 0x20) == 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x2c))();
    (**(code **)(*piVar2 + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0054d591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x14))();
    return;
  }
  return;
}


