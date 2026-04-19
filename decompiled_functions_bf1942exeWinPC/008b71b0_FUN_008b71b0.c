// Function: FUN_008b71b0
// Address: 008b71b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b71b0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_0099039c == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_0099039c;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_0099039c);
  FUN_0045bb60(DAT_0099039c);
  DAT_0099039c = (undefined4 *)0x0;
  _DAT_009903a0 = 0;
  return;
}


