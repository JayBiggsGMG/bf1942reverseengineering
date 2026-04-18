// Function: FUN_004a1650
// Address: 004a1650


void __fastcall FUN_004a1650(int *param_1)

{
  int *piVar1;
  
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0x80))(param_1);
  }
  piVar1 = (int *)param_1[0x3c];
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))();
    piVar1 = (int *)param_1[0x3c];
  }
  (**(code **)(*param_1 + 0x28))(0,0x29c39);
  (**(code **)(*DAT_0099045c + 0xfc))(param_1);
                    /* WARNING: Could not recover jumptable at 0x004a16a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}


