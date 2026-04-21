// Function: FUN_008b8490
// Address: 008b8490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b8490(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_0099d9ec == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_0099d9ec;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_0099d9ec);
  FUN_0045bb60(DAT_0099d9ec);
  DAT_0099d9ec = (undefined4 *)0x0;
  _DAT_0099d9f0 = 0;
  return;
}


