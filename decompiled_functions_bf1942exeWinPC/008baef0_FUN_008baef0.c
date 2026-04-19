// Function: FUN_008baef0
// Address: 008baef0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008baef0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009b18dc == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009b18dc;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009b18dc);
  FUN_0045bb60(DAT_009b18dc);
  DAT_009b18dc = (undefined4 *)0x0;
  _DAT_009b18e0 = 0;
  return;
}


