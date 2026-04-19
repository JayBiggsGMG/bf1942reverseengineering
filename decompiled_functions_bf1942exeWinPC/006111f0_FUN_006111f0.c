// Function: FUN_006111f0
// Address: 006111f0


void FUN_006111f0(void)

{
  if (DAT_009c9658 != (int *)0x0) {
    (**(code **)(*DAT_009c9658 + 4))();
  }
  if (DAT_009c965c != (int *)0x0) {
    (**(code **)(*DAT_009c965c + 4))();
  }
  if (DAT_009c9660 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0061121a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_009c9660 + 4))();
    return;
  }
  return;
}


