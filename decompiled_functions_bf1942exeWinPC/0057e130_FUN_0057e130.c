// Function: FUN_0057e130
// Address: 0057e130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0057e130(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 8))(0x8c230);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0x260;
  }
  if (_DAT_008c41ac < *(float *)(iVar1 + 0x5d8)) {
    return 1;
  }
  return 0;
}


