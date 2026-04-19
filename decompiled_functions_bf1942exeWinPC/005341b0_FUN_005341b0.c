// Function: FUN_005341b0
// Address: 005341b0


float * __fastcall FUN_005341b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(int *)(param_1 + 0x1c) != 1) {
    return (float *)0x0;
  }
  uVar1 = **(undefined4 **)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_009a0320 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_009a0320 + 0x1c))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*DAT_009a0320 + 0x1c))();
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_008dcc84);
      goto LAB_005341fb;
    }
  }
  piVar3 = (int *)0x0;
LAB_005341fb:
  fVar4 = (float10)(**(code **)(*piVar3 + 0x28))(uVar1);
  *(float *)(param_1 + 0xa4) = (float)fVar4;
  return (float *)(param_1 + 0xa4);
}


