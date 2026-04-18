// Function: FUN_004ba970
// Address: 004ba970


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004ba970(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x18))(0);
    if (iVar1 == 0) {
      return (float10)_DAT_008c53c8;
    }
  }
  return (float10)*(float *)(iVar1 + 0xc);
}


