// Function: FUN_004bb7c0
// Address: 004bb7c0


void FUN_004bb7c0(void)

{
  if (DAT_0097d578 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004bb7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_0097d578 + 4))();
    return;
  }
  return;
}


