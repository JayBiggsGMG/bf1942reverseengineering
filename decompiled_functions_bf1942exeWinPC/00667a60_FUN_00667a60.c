// Function: FUN_00667a60
// Address: 00667a60


void __fastcall FUN_00667a60(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1[0x24] + 0xc))((int *)param_1[0x24]);
  if (((char)param_1[0x2d] == '\0') && (iVar1 != -0x7789f798)) {
    iVar1 = param_1[0xd];
    param_1[0xd] = iVar1 + 1;
    if (iVar1 + 1 == 1) {
      iVar1 = (**(code **)(*(int *)param_1[0x24] + 0x88))((int *)param_1[0x24]);
      if (iVar1 == 0) {
        DAT_00a5a510 = 1;
        return;
      }
      param_1[0xd] = 0;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00667ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x80))();
  return;
}


