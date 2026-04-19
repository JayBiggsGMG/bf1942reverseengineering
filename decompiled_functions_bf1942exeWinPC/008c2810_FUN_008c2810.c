// Function: FUN_008c2810
// Address: 008c2810


void FUN_008c2810(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_00a8fd88 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_00a8fd88;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_00a8fd88);
  FUN_0045bb60(DAT_00a8fd88);
  DAT_00a8fd88 = (undefined4 *)0x0;
  DAT_00a8fd8c = 0;
  return;
}


