/*
 * Program: BF1942_r.exe
 * Function: FUN_007bde86
 * Entry: 007bde86
 * Naming: address-based
 */


void FUN_007bde86(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  float10 fVar6;
  float fVar7;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar4 = param_1[0x47];
  uVar2 = (**(code **)(*param_1 + 0x104))();
  piVar3 = (int *)(**(code **)(iVar4 + 0x14))(uVar2);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar4 = piVar3[0x13];
  FUN_007be936(iVar4);
  FUN_007be56a(iVar4);
  iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))();
  if ((((iVar4 == *(int *)(DAT_00c1de90 + 0x14c)) ||
       (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))(),
       iVar4 == *(int *)(DAT_00c1de90 + 0x150))) ||
      (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))(), iVar4 == *(int *)(DAT_00c1de90 + 0x154)
      )) || ((iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))(),
             iVar4 == *(int *)(DAT_00c1de90 + 0x158) ||
             (iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))(),
             iVar4 == *(int *)(DAT_00c1de90 + 0x15c))))) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))();
    FUN_007be1ed(piVar3);
    iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0x1c))();
    if ((iVar4 == *(int *)(DAT_00c1de90 + 0x15c)) &&
       (piVar5 = (int *)(**(code **)(param_1[0x47] + 0x14))(4), piVar5 != (int *)0x0)) {
      piVar3 = piVar5;
    }
    uVar2 = (**(code **)(*piVar3 + 0xdc))(*(undefined4 *)(piVar3[0x13] + 0x394),0);
    FUN_007be864(uVar2);
    if ((float)param_1[0x8b] < 0.0) {
      if ((float)param_1[0x8d] < 0.0) {
        *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = 0;
        goto LAB_007be064;
      }
      fVar7 = (float)param_1[0x8d];
      uVar2 = 2;
    }
    else {
      fVar7 = (float)param_1[0x8b];
      uVar2 = 1;
    }
    FUN_007be1a9(uVar2,fVar7);
  }
  else {
    iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
    if (iVar4 == 0x9497) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))();
      FUN_007be1ed(piVar3);
      FUN_007bea30(piVar3);
      fVar7 = *(float *)(*(int *)(in_ECX + 0xc) + 0x3c);
      fVar6 = (float10)FUN_005b096e();
      *(float *)(*(int *)(in_ECX + 0xc) + 0x34) = (float)(fVar6 * (float10)fVar7);
      fVar7 = *(float *)(*(int *)(in_ECX + 0xc) + 0x40);
      fVar6 = (float10)FUN_005b0975();
      *(float *)(*(int *)(in_ECX + 0xc) + 0x38) = (float)(fVar6 * (float10)fVar7);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))();
    }
  }
LAB_007be064:
  if (((*(int *)(*(int *)(in_ECX + 0x10) + 0xc) == 0) && (param_1[0x50] != 0)) &&
     ((piVar3 = (int *)param_1[0x4f], piVar3 != (int *)0x0 &&
      (piVar5 = (int *)*piVar3, piVar5 != piVar3)))) {
    do {
      if ((*(int *)(piVar5[2] + 0x120) != 4) && (cVar1 = FUN_005cc42f(), cVar1 != '\0')) {
        FUN_007be1a9(3,*(undefined4 *)(piVar5[2] + 0x128));
        return;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)param_1[0x4f]);
  }
  return;
}


