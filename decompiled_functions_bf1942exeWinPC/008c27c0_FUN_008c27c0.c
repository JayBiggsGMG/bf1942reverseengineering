// Function: FUN_008c27c0
// Address: 008c27c0


void FUN_008c27c0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_00a8fd5c == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_00a8fd5c;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_00a8fd5c);
  FUN_0045bb60(DAT_00a8fd5c);
  DAT_00a8fd5c = (undefined4 *)0x0;
  DAT_00a8fd60 = 0;
  return;
}


