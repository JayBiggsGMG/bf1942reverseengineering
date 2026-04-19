// Function: FUN_005f70d0
// Address: 005f70d0


void FUN_005f70d0(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
    if (param_1 == piVar1) {
      FUN_006168e0();
      FUN_00617470();
    }
    FUN_006168e0();
    FUN_00616cc0();
    (**(code **)(*param_1 + 0x14))();
    piVar1 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
    if (param_1 == piVar1) {
                    /* WARNING: Could not recover jumptable at 0x005f7127. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_0097d764 + 0x5c))();
      return;
    }
  }
  return;
}


