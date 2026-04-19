// Function: FUN_008b8210
// Address: 008b8210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b8210(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_00996e54 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_00996e54;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_00996e54);
  FUN_0045bb60(DAT_00996e54);
  DAT_00996e54 = (undefined4 *)0x0;
  _DAT_00996e58 = 0;
  return;
}


