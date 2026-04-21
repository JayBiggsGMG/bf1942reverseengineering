// Function: FUN_008b6f90
// Address: 008b6f90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b6f90(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_0098fe90 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_0098fe90;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_0098fe90);
  FUN_0045bb60(DAT_0098fe90);
  DAT_0098fe90 = (undefined4 *)0x0;
  _DAT_0098fe94 = 0;
  return;
}


