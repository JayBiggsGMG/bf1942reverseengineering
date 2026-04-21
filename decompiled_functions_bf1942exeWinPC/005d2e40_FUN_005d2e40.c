// Function: FUN_005d2e40
// Address: 005d2e40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_005d2e40(int param_1)

{
  int iVar1;
  float10 extraout_ST0;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_005d0990();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 0xf4);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = FUN_005d0990();
    fVar2 = extraout_ST0;
    if (extraout_ST0 < (float10)_DAT_00909464) {
      fVar2 = (float10)_DAT_00909464;
    }
    *(float *)(iVar1 + 0xf4) = (float)fVar2;
  }
  return (undefined4 *)0x0;
}


