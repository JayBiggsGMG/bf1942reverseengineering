// Function: FUN_007eeb00
// Address: 007eeb00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007eeb00(int param_1,undefined4 param_2)

{
  float10 fVar1;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) && (*(int *)(param_1 + 0xc) != 0)) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
    if (fVar1 == (float10)_DAT_008c41ac) {
      fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x5c))(param_2);
      if (fVar1 == (float10)_DAT_008c41ac) goto LAB_007eeb4a;
    }
    return (float10)_DAT_008c53c8;
  }
LAB_007eeb4a:
  return (float10)_DAT_008c41ac;
}


