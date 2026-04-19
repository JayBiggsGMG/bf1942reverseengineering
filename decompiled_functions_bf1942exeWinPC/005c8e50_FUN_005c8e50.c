// Function: FUN_005c8e50
// Address: 005c8e50


float * __fastcall FUN_005c8e50(int param_1)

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
  if (DAT_009a9460 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_009a9460 + 0x1c))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*DAT_009a9460 + 0x1c))();
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(DAT_009034bc);
      goto LAB_005c8e9b;
    }
  }
  piVar3 = (int *)0x0;
LAB_005c8e9b:
  fVar4 = (float10)(**(code **)(*piVar3 + 0x2c))(uVar1);
  *(float *)(param_1 + 0xa4) = (float)fVar4;
  return (float *)(param_1 + 0xa4);
}


