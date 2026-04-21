// Function: FUN_00486df0
// Address: 00486df0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00486df0(int *param_1)

{
  char cVar1;
  
  FUN_0040bd80();
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[8] = 0;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  DAT_009a2168 = 0;
  _DAT_009a2160 = (double)(((float)_DAT_008d1a60 / DAT_00957640) * (float)_DAT_008d2a78);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x10;
  param_1[0xa1] = 0x447a0000;
  param_1[10] = 0;
  (**(code **)(*param_1 + 0x78))(3);
  param_1[0xad] = 0x41200000;
  param_1[0xac] = 0x41200000;
  param_1[0x45] = 0;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0xa6) = 1;
  *(undefined1 *)((int)param_1 + 0x299) = 1;
  param_1[0xa7] = 0x40400000;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0x40a00000;
  param_1[0xaa] = 0x40a00000;
  param_1[0xab] = 0x41a00000;
  param_1[0xf2] = 0x40a00000;
  *(undefined1 *)(param_1 + 0x1d) = 10;
  cVar1 = (**(code **)(*param_1 + 0xb0))();
  *(bool *)(param_1 + 0x40) = cVar1 != '\0';
  return 1;
}


