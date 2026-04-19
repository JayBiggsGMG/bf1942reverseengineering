// Function: FUN_008b3be0
// Address: 008b3be0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b3be0(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_0095fa30 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_0095fa30;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_0095fa30);
  FUN_0045bb60(DAT_0095fa30);
  DAT_0095fa30 = (undefined4 *)0x0;
  _DAT_0095fa34 = 0;
  return;
}


