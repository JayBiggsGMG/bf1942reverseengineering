// Function: FUN_008bb320
// Address: 008bb320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008bb320(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009b27f4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009b27f4;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009b27f4);
  FUN_0045bb60(DAT_009b27f4);
  DAT_009b27f4 = (undefined4 *)0x0;
  _DAT_009b27f8 = 0;
  return;
}


