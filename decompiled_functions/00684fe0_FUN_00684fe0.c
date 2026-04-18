// Function: FUN_00684fe0
// Address: 00684fe0


int FUN_00684fe0(void)

{
  DAT_00a5c430 = DAT_00a5c430 + -1;
  if (DAT_00a5c430 < 0) {
    DAT_00a5c434 = 1;
    return 0;
  }
  return DAT_00a5c430 * 0x20 + DAT_00a5c428;
}


