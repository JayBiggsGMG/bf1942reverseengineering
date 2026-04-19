// Function: FUN_0050de00
// Address: 0050de00


void __fastcall FUN_0050de00(int *param_1)

{
  (**(code **)(*param_1 + 0x28))(0,0x29c39);
  (**(code **)(*DAT_00990458 + 0xfc))(param_1);
                    /* WARNING: Could not recover jumptable at 0x0050de23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}


