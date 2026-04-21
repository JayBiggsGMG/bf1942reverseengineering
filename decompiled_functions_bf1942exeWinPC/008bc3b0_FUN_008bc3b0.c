// Function: FUN_008bc3b0
// Address: 008bc3b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008bc3b0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009bb8cc == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009bb8cc;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009bb8cc);
  FUN_0045bb60(DAT_009bb8cc);
  DAT_009bb8cc = (undefined4 *)0x0;
  _DAT_009bb8d0 = 0;
  return;
}


