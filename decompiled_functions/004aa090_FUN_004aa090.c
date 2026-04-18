// Function: FUN_004aa090
// Address: 004aa090


int __thiscall FUN_004aa090(float *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float unaff_EDI;
  undefined1 auStack_8 [8];
  
  iVar2 = (**(code **)(*DAT_0097d764 + 0x74))();
  iVar6 = 0;
  FUN_005093c0(0x400);
  (**(code **)(*DAT_0097d764 + 0x38))(param_1,param_2,iVar2,auStack_8);
  piVar7 = *(int **)(iVar2 + 4);
  if (piVar7 != *(int **)(iVar2 + 8)) {
    do {
      if ((*(int **)(*piVar7 + 0x4c) != (int *)0x0) &&
         (iVar3 = (**(code **)(**(int **)(*piVar7 + 0x4c) + 0xc))(), iVar3 == DAT_008dcd1c)) {
        if ((int *)*piVar7 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*(int *)*piVar7 + 8))(DAT_008dcbe8);
        }
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))();
        fVar1 = (pfVar5[1] - param_1[1]) * (pfVar5[1] - param_1[1]) +
                (pfVar5[2] - param_1[2]) * (pfVar5[2] - param_1[2]) +
                (*pfVar5 - *param_1) * (*pfVar5 - *param_1);
        if (fVar1 < unaff_EDI) {
          iVar6 = *piVar7;
          unaff_EDI = fVar1;
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(iVar2 + 8));
  }
  return iVar6;
}


