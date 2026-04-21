// Function: FUN_007406d0
// Address: 007406d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007406d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd4 + param_2 * 4);
  if (iVar1 == 0) {
    return (float10)_DAT_008c53c8;
  }
  return (float10)(*(int *)(param_1 + 0xdc + param_2 * 4) / iVar1);
}


