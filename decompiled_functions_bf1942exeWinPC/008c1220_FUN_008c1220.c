// Function: FUN_008c1220
// Address: 008c1220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c1220(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_00a892bc == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_00a892bc;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_00a892bc);
  FUN_0045bb60(DAT_00a892bc);
  DAT_00a892bc = (undefined4 *)0x0;
  _DAT_00a892c0 = 0;
  return;
}


