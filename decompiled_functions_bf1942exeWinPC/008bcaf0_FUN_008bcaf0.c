// Function: FUN_008bcaf0
// Address: 008bcaf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008bcaf0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009c961c == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009c961c;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009c961c);
  FUN_0045bb60(DAT_009c961c);
  DAT_009c961c = (undefined4 *)0x0;
  _DAT_009c9620 = 0;
  return;
}


