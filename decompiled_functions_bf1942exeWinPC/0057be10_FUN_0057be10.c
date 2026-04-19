// Function: FUN_0057be10
// Address: 0057be10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0057be10(int *param_1)

{
  int iVar1;
  int iVar2;
  float10 extraout_ST0;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 8))(0x8c230);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + -0x260;
  }
  iVar2 = FUN_00804af0();
  return ((extraout_ST0 - (float10)iVar2) * (float10)*(float *)(iVar1 + 0x270 + iVar2 * 4) +
         ((float10)_DAT_008c53c8 - (extraout_ST0 - (float10)iVar2)) *
         (float10)*(float *)(iVar1 + 0x26c + iVar2 * 4)) * (float10)*(float *)(iVar1 + 0x418);
}


