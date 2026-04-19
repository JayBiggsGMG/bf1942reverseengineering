// Function: FUN_0050ec70
// Address: 0050ec70


void __fastcall FUN_0050ec70(int *param_1)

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
  (**(code **)(*DAT_00990458 + 0xfc))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0050ecc1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}


