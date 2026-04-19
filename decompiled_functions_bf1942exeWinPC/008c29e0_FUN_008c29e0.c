// Function: FUN_008c29e0
// Address: 008c29e0


void FUN_008c29e0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_00a8fdd8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_00a8fdd8;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_00a8fdd8);
  FUN_0045bb60(DAT_00a8fdd8);
  DAT_00a8fdd8 = (undefined4 *)0x0;
  DAT_00a8fddc = 0;
  return;
}


