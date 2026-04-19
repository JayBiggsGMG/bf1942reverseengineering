// Function: FUN_0067bec0
// Address: 0067bec0


void __fastcall FUN_0067bec0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0091bdc0;
  param_1[1] = &PTR_LAB_0091bda8;
  param_1[2] = &PTR_LAB_0091bd98;
  param_1[3] = &PTR_LAB_0091bd88;
  param_1[4] = &PTR_LAB_0091bd60;
  if ((undefined4 *)param_1[0x5d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x5d])(1);
  }
  (**(code **)(*DAT_009a9464 + 0x18))(param_1);
  FUN_0064b180(param_1);
                    /* WARNING: Could not recover jumptable at 0x0067bf10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[6] + 4))();
  return;
}


