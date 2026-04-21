// Function: FUN_008b8ac0
// Address: 008b8ac0


void FUN_008b8ac0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009a17b8 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009a17b8;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009a17b8);
  FUN_0045bb60(DAT_009a17b8);
  DAT_009a17b8 = (undefined4 *)0x0;
  DAT_009a17bc = 0;
  return;
}


