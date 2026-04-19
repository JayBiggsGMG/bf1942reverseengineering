// Function: FUN_008b3db0
// Address: 008b3db0


void FUN_008b3db0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_00973260 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_00973260;
  }
  FUN_00478870(local_4,uVar1,DAT_00973260);
  FUN_0045bb60(DAT_00973260);
  DAT_00973260 = (undefined4 *)0x0;
  DAT_00973264 = 0;
  FUN_005bc140();
  return;
}


