// Function: FUN_008ba010
// Address: 008ba010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ba010(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009a99e4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009a99e4;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009a99e4);
  FUN_0045bb60(DAT_009a99e4);
  DAT_009a99e4 = (undefined4 *)0x0;
  _DAT_009a99e8 = 0;
  return;
}


