// Function: FUN_0048fe40
// Address: 0048fe40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0048fe40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0040bd80();
  FUN_0044e000();
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  DAT_009a2168 = 0;
  _DAT_009a2160 = (double)(((float)_DAT_008d1a60 / DAT_00957640) * (float)_DAT_008d2a78);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x100;
  puVar2 = *(undefined4 **)(param_1 + 0x138);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return 1;
}


