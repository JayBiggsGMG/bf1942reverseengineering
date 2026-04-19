// Function: FUN_007a4090
// Address: 007a4090


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007a4090(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float unaff_retaddr;
  
  if (param_2 < *(float *)(param_1 + 0x18) != (param_2 == *(float *)(param_1 + 0x18))) {
    return (float10)*(float *)(param_1 + 0x14);
  }
  *(float *)(param_1 + 0x18) = param_2;
  if ((*(int *)(param_1 + 4) != -0x24) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34), piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 0x1c))();
    piVar4 = *(int **)(iVar3 + 4);
    iVar3 = (**(code **)(*piVar1 + 0x1c))();
    if (piVar4 != *(int **)(iVar3 + 8)) {
      do {
        if (((int *)*piVar4 != (int *)0x0) &&
           (iVar3 = (**(code **)(*(int *)*piVar4 + 0x24))(), (float)iVar3 < _DAT_008c41ac))
        goto LAB_007a416c;
        piVar4 = piVar4 + 1;
        iVar3 = (**(code **)(*piVar1 + 0x1c))();
      } while (piVar4 != *(int **)(iVar3 + 8));
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(3);
    fVar2 = (float)*(int *)(*(int *)(iVar3 + 8) + 4);
    if (*(int *)(*(int *)(iVar3 + 8) + 4) < 0) {
      fVar2 = fVar2 + _DAT_008c40a0;
    }
    if (fVar2 < _DAT_008c41ac == (fVar2 == _DAT_008c41ac)) {
      *(float *)(param_1 + 0x14) = unaff_retaddr / fVar2;
      return (float10)*(float *)(param_1 + 0x14);
    }
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
    return (float10)*(float *)(param_1 + 0x14);
  }
LAB_007a416c:
  return (float10)_DAT_008c53c8;
}


