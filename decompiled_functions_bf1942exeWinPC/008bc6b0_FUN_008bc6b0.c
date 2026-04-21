// Function: FUN_008bc6b0
// Address: 008bc6b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008bc6b0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009bcc40 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009bcc40;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009bcc40);
  FUN_0045bb60(DAT_009bcc40);
  DAT_009bcc40 = (undefined4 *)0x0;
  _DAT_009bcc44 = 0;
  return;
}


