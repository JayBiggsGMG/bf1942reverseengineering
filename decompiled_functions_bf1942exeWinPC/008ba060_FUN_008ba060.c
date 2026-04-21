// Function: FUN_008ba060
// Address: 008ba060


void FUN_008ba060(void)

{
  undefined4 uVar1;
  undefined1 local_4 [4];
  
  if (DAT_009ab600 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *DAT_009ab600;
  }
  FUN_0078ffe0(local_4,uVar1,DAT_009ab600);
  FUN_0045bb60(DAT_009ab600);
  DAT_009ab600 = (undefined4 *)0x0;
  DAT_009ab604 = 0;
  return;
}


