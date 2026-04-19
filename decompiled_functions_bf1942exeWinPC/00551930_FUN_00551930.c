// Function: FUN_00551930
// Address: 00551930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00551930(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00508de0();
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x4c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar1 == DAT_008dcd10) {
      iVar1 = *(int *)(param_1 + 0x4c);
      iVar2 = FUN_004f6ca0();
      if (iVar2 == 0) {
        return (float10)*(float *)(iVar1 + 0x58c);
      }
      iVar2 = FUN_004f6ca0();
      if (iVar2 == 1) {
        return (float10)*(float *)(iVar1 + 0x590);
      }
      return (float10)*(float *)(iVar1 + 0x594);
    }
  }
  return (float10)_DAT_008c53c8;
}


