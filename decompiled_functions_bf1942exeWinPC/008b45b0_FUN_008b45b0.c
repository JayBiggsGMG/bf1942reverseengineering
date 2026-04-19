// Function: FUN_008b45b0
// Address: 008b45b0


void FUN_008b45b0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_0097aa34 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_0097aa34;
  }
  FUN_00478870(local_4,uVar1,DAT_0097aa34);
  FUN_0045bb60(DAT_0097aa34);
  DAT_0097aa34 = (undefined4 *)0x0;
  DAT_0097aa38 = 0;
  return;
}


