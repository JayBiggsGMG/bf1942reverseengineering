// Function: FUN_00735350
// Address: 00735350


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00735350(int param_1,uint param_2)

{
  int iVar1;
  
  if (((-1 < (int)param_2) && (iVar1 = *(int *)(param_1 + 400), iVar1 != 0)) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x194) - iVar1 >> 2))) {
    return (float10)*(int *)(iVar1 + param_2 * 4);
  }
  return (float10)_DAT_008c53c8;
}


