// Function: FUN_0061b490
// Address: 0061b490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061b490(int *param_1,int param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_2 + 0xc),1);
  *(float *)(param_2 + 0x40) = (float)fVar1;
  if (*(int *)(param_2 + 8) == 1) {
    if ((float10)_DAT_008c41ac <= fVar1) goto LAB_0061b4db;
  }
  else {
    if (*(int *)(param_2 + 8) != 2) {
      return;
    }
    if (fVar1 <= (float10)_DAT_008c41ac) {
      *(float *)(param_2 + 0x40) = (float)-fVar1;
      return;
    }
  }
  fVar1 = (float10)_DAT_008c41ac;
LAB_0061b4db:
  *(float *)(param_2 + 0x40) = (float)fVar1;
  return;
}


