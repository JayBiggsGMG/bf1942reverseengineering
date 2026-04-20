/*
 * Program: BF1942_r.exe
 * Function: FUN_007bf0d4
 * Entry: 007bf0d4
 * Naming: address-based
 */


void FUN_007bf0d4(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  float10 fVar13;
  float10 fVar14;
  int *piVar15;
  undefined1 local_18 [4];
  float local_14;
  int *local_10;
  int local_c;
  float local_8;
  
  iVar8 = (**(code **)(*param_1 + 8))(0xc4c5);
  piVar12 = (int *)(-(uint)(iVar8 != 0) & iVar8 - 0x11cU);
  iVar8 = (**(code **)(*param_1 + 0x3c))();
  fVar1 = *(float *)(iVar8 + 0x20);
  fVar2 = *(float *)(iVar8 + 0x24);
  fVar3 = *(float *)(iVar8 + 0x28);
  pfVar9 = (float *)(**(code **)(*param_1 + 0x3c))();
  fVar4 = *pfVar9;
  fVar5 = pfVar9[1];
  fVar6 = pfVar9[2];
  iVar8 = (**(code **)(*param_1 + 0x3c))();
  uVar11 = *(undefined4 *)(iVar8 + 0x30);
  uVar7 = *(undefined4 *)(iVar8 + 0x38);
  fVar13 = (float10)FUN_007bf00c(fVar2 / (fVar2 * 0.0 + fVar3 * fVar3 + fVar1 * fVar1));
  piVar15 = local_10;
  local_10[3] = (int)(float)fVar13;
  fVar13 = (float10)thunk_FUN_004a9140(-(fVar6 * param_2[2] + fVar5 * param_2[1] + fVar4 * *param_2)
                                       ,fVar3 * param_2[2] + fVar2 * param_2[1] + fVar1 * *param_2);
  local_10[4] = (int)(float)-fVar13;
  (**(code **)(*piVar12 + 0x78))();
  do {
    iVar8 = thunk_FUN_0042029c();
    if (iVar8 == 0) goto LAB_007bf1c8;
    iVar10 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
  } while (iVar10 != 0x9478);
  if (*(int *)(iVar8 + 0x60) == 0) {
LAB_007bf1c8:
    fVar1 = 0.0;
  }
  else {
    fVar1 = -*(float *)(*(int *)(iVar8 + 0x60) + 0xa0);
  }
  local_10[8] = (int)fVar1;
  (**(code **)(*local_10 + 0x10))();
  fVar13 = (float10)(**(code **)(*piVar12 + 0xdc))();
  local_14 = (float)(fVar13 * (float10)100.0);
  fVar13 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(uVar11,uVar7);
  fVar14 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(uVar11,uVar7);
  local_10 = (int *)(float)(fVar14 - (float10)(float)fVar13);
  iVar8 = FUN_00921ea8();
  piVar15[9] = iVar8;
  fVar13 = (float10)(**(code **)(*piVar12 + 0xe0))();
  param_1 = (int *)(float)fVar13;
  fVar13 = (float10)(**(code **)(*piVar12 + 0xe4))();
  param_2 = (float *)(float)fVar13;
  if (fVar13 == (float10)-1.0) {
    param_2 = (float *)(float)piVar15[9];
  }
  (**(code **)(*piVar12 + 0xe8))(local_18,&local_8);
  if ((float)param_1 < local_8 == ((float)param_1 == local_8)) {
    *(undefined1 *)((int)piVar15 + 9) = 0;
  }
  else {
    *(undefined1 *)((int)piVar15 + 9) = 1;
  }
  if ((float)param_1 <= local_8) {
    if (((char)piVar15[0xb] != '\0') && (0.5 < (float)piVar15[0xc] - (float)param_1)) {
      *(undefined1 *)(piVar15 + 0xb) = 0;
      thunk_FUN_004719aa(0);
    }
  }
  else {
    if ((char)piVar15[0xb] == '\0') {
      piVar15[0xc] = (int)param_1;
    }
    *(undefined1 *)(piVar15 + 0xb) = 1;
  }
  local_c = piVar15[9];
  fVar1 = (float)local_c * 0.75;
  if ((float)piVar15[8] <= fVar1) {
    fVar1 = (float)piVar15[8];
  }
  piVar15[8] = (int)fVar1;
  if ((float)local_c < (float)param_2) {
    param_2 = (float *)0x461c3c00;
  }
  piVar12 = (int *)piVar12[0x13];
  if (piVar12 != (int *)0x0) {
    fVar13 = (float10)(**(code **)(*piVar12 + 0x88))();
    param_1 = (int *)(float)((float10)(float)param_1 - fVar13);
    fVar13 = (float10)(**(code **)(*piVar12 + 0x88))();
    param_2 = (float *)(float)((float10)(float)param_2 - fVar13);
    fVar13 = (float10)(**(code **)(*piVar12 + 0x90))();
    piVar15[4] = (int)(float)((float10)(float)piVar15[4] - fVar13);
  }
  if ((float)param_1 < 0.0) {
    param_1 = (int *)0x0;
  }
  piVar15 = local_10;
  uVar11 = FUN_00921ea8(param_1,param_2,local_10);
  FUN_007befac(uVar11,param_1,param_2,piVar15);
  return;
}


