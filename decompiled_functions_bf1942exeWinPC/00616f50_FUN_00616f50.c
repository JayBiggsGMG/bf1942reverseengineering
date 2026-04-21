// Function: FUN_00616f50
// Address: 00616f50


void FUN_00616f50(float *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    piVar1 = (int *)piVar2[4];
    if (((piVar1 != (int *)0x0) && ((piVar1[1] & 0x40000U) != 0)) &&
       ((iVar4 = (**(code **)(*piVar1 + 8))(DAT_008dcbe0), iVar4 == 0 ||
        (*(int *)(iVar4 + 0x50) == 0)))) {
      pfVar5 = (float *)(**(code **)(*piVar1 + 0x34))();
      fStack_c = *pfVar5 + *param_1;
      fStack_8 = pfVar5[1] + param_1[1];
      fStack_4 = pfVar5[2] + param_1[2];
      (**(code **)(*piVar1 + 0x38))(&fStack_c);
    }
    FUN_00742f70();
    piVar1 = *(int **)(iVar3 + 4);
  }
  return;
}


