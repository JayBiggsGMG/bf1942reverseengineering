// Function: FUN_008024f0
// Address: 008024f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_008024f0(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + (int)param_2 * 4);
  if (iVar1 != 0) {
    fVar3 = (float10)FUN_007fc250();
    if (fVar3 != (float10)_DAT_008d2a78) {
      if (*(float *)(iVar1 + 4) <= (float)_DAT_008d1a60) {
        if (*(float *)(iVar1 + 4) < (float)_DAT_008d2a78 !=
            (*(float *)(iVar1 + 4) == (float)_DAT_008d2a78)) {
          *(undefined4 *)(iVar1 + 4) = 0;
          goto LAB_0080256b;
        }
      }
      else {
        *(undefined4 *)(iVar1 + 4) = 0x3f800000;
      }
      fVar3 = (float10)FUN_00803620();
      param_2 = (float)fVar3;
      piVar2 = (int *)FUN_00803700(0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(&param_2);
      }
      return (float10)param_2;
    }
  }
LAB_0080256b:
  return (float10)_DAT_008c41ac;
}


