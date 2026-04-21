// Function: FUN_00523890
// Address: 00523890


void __thiscall FUN_00523890(int param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  
  if (*(char *)(param_1 + 0x5c) == '\0') {
    (**(code **)(*DAT_009a99d8 + 0x58))();
    (**(code **)(*DAT_009a99d8 + 0x54))(0);
    FUN_00618160(unaff_retaddr);
                    /* WARNING: Could not recover jumptable at 0x005238d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009a99d8 + 0x54))();
    return;
  }
  FUN_00618160(param_2);
  return;
}


