// Function: FUN_008b4fe0
// Address: 008b4fe0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b4fe0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_0097d788 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_0097d788;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_0097d788);
  FUN_0045bb60(DAT_0097d788);
  DAT_0097d788 = (undefined4 *)0x0;
  _DAT_0097d78c = 0;
  return;
}


