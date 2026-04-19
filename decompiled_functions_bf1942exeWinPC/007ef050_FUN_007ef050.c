// Function: FUN_007ef050
// Address: 007ef050


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007ef050(int *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x5c))(param_2);
  if (fVar1 != (float10)_DAT_008c41ac) {
    FUN_007ee970(param_2);
    return;
  }
  FUN_007ee910(param_2);
  return;
}


