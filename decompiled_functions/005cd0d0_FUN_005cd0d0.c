// Function: FUN_005cd0d0
// Address: 005cd0d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_005cd0d0(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  if (uVar1 <= param_2) {
    return (float10)_DAT_008c41ac;
  }
  return (float10)(float)param_1[param_2 + 0x36];
}


