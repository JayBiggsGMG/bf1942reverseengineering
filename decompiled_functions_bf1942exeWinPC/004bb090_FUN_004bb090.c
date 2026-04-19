// Function: FUN_004bb090
// Address: 004bb090


void __thiscall FUN_004bb090(int param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  bool bVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  
  pfVar6 = param_3;
  piVar2 = *(int **)(param_1 + 4);
  bVar7 = true;
  bVar10 = true;
  cVar1 = *(char *)(piVar2[1] + 0x15);
  piVar4 = piVar2;
  piVar5 = (int *)piVar2[1];
  while (cVar1 == '\0') {
    bVar7 = (float)piVar5[3] <= *param_3;
    if (bVar7) {
      piVar9 = (int *)piVar5[2];
    }
    else {
      piVar9 = (int *)*piVar5;
    }
    bVar10 = !bVar7;
    bVar7 = !bVar7;
    piVar4 = piVar5;
    piVar5 = piVar9;
    cVar1 = *(char *)((int)piVar9 + 0x15);
  }
  param_3 = (float *)piVar4;
  if (bVar7) {
    if (piVar4 == (int *)*piVar2) {
      bVar10 = true;
      goto LAB_004bb10d;
    }
    FUN_004a8aa0();
  }
  if (*pfVar6 <= param_3[3]) {
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = param_3;
    return;
  }
LAB_004bb10d:
  puVar8 = (undefined4 *)FUN_00744720(&param_3,bVar10,piVar4,pfVar6);
  uVar3 = *puVar8;
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = uVar3;
  return;
}


