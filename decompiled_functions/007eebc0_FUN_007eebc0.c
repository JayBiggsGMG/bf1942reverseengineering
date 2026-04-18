// Function: FUN_007eebc0
// Address: 007eebc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007eebc0(int param_1,undefined4 param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) && (*(int *)(param_1 + 0xc) != 0)) {
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
    fVar1 = (float10)_DAT_008c41ac;
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x5c))(param_2);
    if ((fVar3 != (float10)_DAT_008c41ac) != (fVar2 != fVar1)) {
      return (float10)_DAT_008c53c8;
    }
  }
  return (float10)_DAT_008c41ac;
}


