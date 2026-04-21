// Function: FUN_006093d0
// Address: 006093d0


void FUN_006093d0(void)

{
  if (DAT_009c9510 != (int *)0x0) {
    (**(code **)(*DAT_009c9510 + 0x28))();
    (**(code **)(*DAT_009c9514 + 0x28))();
    (**(code **)(*DAT_009c9518 + 0x28))();
    (**(code **)(*DAT_009c951c + 0x28))();
    (**(code **)(*DAT_009c9520 + 0x28))();
    (**(code **)(*DAT_009c9524 + 0x28))();
    (**(code **)(*DAT_009c9528 + 0x1c))();
                    /* WARNING: Could not recover jumptable at 0x00609429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009c952c + 0x1c))();
    return;
  }
  return;
}


