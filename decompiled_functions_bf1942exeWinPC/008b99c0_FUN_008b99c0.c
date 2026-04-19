// Function: FUN_008b99c0
// Address: 008b99c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b99c0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009a749c == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009a749c;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009a749c);
  FUN_0045bb60(DAT_009a749c);
  DAT_009a749c = (undefined4 *)0x0;
  _DAT_009a74a0 = 0;
  return;
}


