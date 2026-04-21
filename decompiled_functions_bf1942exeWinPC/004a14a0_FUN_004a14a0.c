// Function: FUN_004a14a0
// Address: 004a14a0


void __fastcall FUN_004a14a0(int *param_1)

{
  (**(code **)(*param_1 + 0x28))(0,0x29c39);
  (**(code **)(*DAT_0099045c + 0xfc))(param_1);
                    /* WARNING: Could not recover jumptable at 0x004a14c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}


