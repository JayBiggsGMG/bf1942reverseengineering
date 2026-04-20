/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidAiming::internalAiming
 * Entry: 006ee878
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidAiming::internalAiming(dice::bf::ai::Bot*, dice::ref2::Vec3&) */

ulonglong __thiscall
dice::bf::ai::BAPConObjectValidAiming::internalAiming
          (BAPConObjectValidAiming *this,Bot *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  int *piVar17;
  float *pfVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  if ((*(int *)(this + 0x90) != 0) && (iVar15 = *(int *)(this + 0x94), iVar15 != 0)) {
    uVar6 = *(undefined4 *)(iVar15 + 0xc);
    *(undefined4 *)param_2 = *(undefined4 *)(iVar15 + 8);
    *(undefined4 *)(param_2 + 4) = uVar6;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar15 + 0x10);
    return (ulonglong)*(byte *)(*(int *)(this + 0x90) + 8);
  }
  uVar10 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar10 & 0xffff) == 0) ||
     (puVar8 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar8 + 1))) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)*puVar8;
  }
  if (uVar10 == 0) {
    return 0;
  }
  iVar15 = (int)uVar10;
  if (uVar10 == 0xffffffffffffffdc) {
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(iVar15 + 0x38);
  }
  if (iVar13 == 0) {
    return 0;
  }
  if (uVar10 == 0xffffffffffffffdc) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar15 + 0x34);
  }
  if (piVar12 == (int *)0x0) {
    return 0;
  }
  uVar11 = (**(code **)(*piVar12 + 0x14))(piVar12);
  piVar12 = (int *)(**(code **)(*piVar12 + 0x1c))(piVar12,uVar11);
  if (piVar12 == (int *)0x0) {
    return 0;
  }
  uVar7 = *(uint *)(this + 8);
  if (((uVar7 & 0xffff) == 0) ||
     (puVar9 = (undefined4 *)(*informationManager + ((uVar7 & 0xffff) - 1) * 8),
     uVar7 >> 0x10 != (uint)*(ushort *)(puVar9 + 1))) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = (int *)*puVar9;
  }
  if (piVar17 != (int *)0x0) {
    uVar11 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar13 = (**(code **)(**(int **)(iVar15 + 0x20) + 0x8c))();
    if (iVar13 == 0) {
      uVar10 = 0xffffffffffffffff;
    }
    else {
      piVar14 = (int *)(**(code **)(**(int **)(iVar15 + 0x20) + 0x8c))();
      uVar10 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar11);
    }
    if (((uVar10 & 0xffff) == 0) ||
       (puVar8 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar8 + 1))) {
      uVar10 = 0;
    }
    else {
      uVar10 = (ulonglong)*puVar8;
    }
    if (uVar10 == 0xffffffffffffffdc) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)((int)uVar10 + 0x2c);
    }
    fVar5 = 0.0;
    fVar1 = *(float *)(piVar12[3] + 0x14);
    *(float *)(this + 0x10) = fVar1;
    if (fVar1 != 0.0) {
      fVar5 = 1.0 / fVar1;
    }
    *(float *)(this + 0x14) = fVar5;
    dVar19 = (double)(**(code **)(*piVar12 + 0x44))(piVar12);
    *(float *)(this + 0x1c) = (float)dVar19;
    dVar19 = (double)(**(code **)(*IAIEnvironment::instance + 0xe4))();
    dVar20 = (double)(**(code **)(*piVar12 + 0x40))(piVar12);
    *(float *)(this + 0x18) = (float)(dVar20 * dVar19);
    iVar15 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,*(undefined4 *)(this + 8));
    if ((iVar15 == 0) || (*(char *)(iVar15 + 0x14) != '\0')) {
      pfVar16 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
      fVar1 = *pfVar16;
      fVar5 = pfVar16[1];
      fVar2 = pfVar16[2];
    }
    else {
      pfVar16 = (float *)(**(code **)(*piVar17 + 0x28))(piVar17);
      fVar2 = *(float *)(iVar15 + 8);
      fVar3 = *(float *)(iVar15 + 4);
      fVar4 = *(float *)(iVar15 + 0xc);
      fVar1 = pfVar16[0xc] + pfVar16[8] * fVar4 + *pfVar16 * fVar3 + pfVar16[4] * fVar2;
      fVar5 = pfVar16[0xd] + pfVar16[9] * fVar4 + pfVar16[1] * fVar3 + pfVar16[5] * fVar2;
      fVar2 = pfVar16[0xe] + pfVar16[10] * fVar4 + pfVar16[2] * fVar3 + pfVar16[6] * fVar2;
    }
    dVar21 = (double)fVar2;
    dVar20 = (double)fVar5;
    dVar19 = (double)fVar1;
    uVar11 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar15 = (**(code **)(*(int *)piVar17[8] + 0x8c))();
    if (iVar15 == 0) {
      uVar10 = 0xffffffffffffffff;
    }
    else {
      piVar17 = (int *)(**(code **)(*(int *)piVar17[8] + 0x8c))();
      uVar10 = (**(code **)(*piVar17 + 0x58))(piVar17,uVar11);
    }
    if (((uVar10 & 0xffff) == 0) ||
       (puVar8 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar8 + 1))) {
      uVar10 = 0;
    }
    else {
      uVar10 = (ulonglong)*puVar8;
    }
    if (uVar10 == 0xffffffffffffffdc) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = *(int **)((int)uVar10 + 0x2c);
    }
    iVar15 = (**(code **)(*piVar12 + 0x38))(piVar12);
    local_b0 = (float)(dVar19 - (double)*(float *)(iVar15 + 0x30));
    local_ac = (float)(dVar20 - (double)*(float *)(iVar15 + 0x34));
    local_a8 = (float)(dVar21 - (double)*(float *)(iVar15 + 0x38));
    local_80 = local_b0;
    local_7c = local_ac;
    local_78 = local_a8;
    if (piVar17 == (int *)0x0) {
      pfVar16 = &local_5c;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
    }
    else {
      pfVar16 = (float *)(**(code **)(*piVar17 + 0x14))(piVar17);
    }
    if (piVar14 == (int *)0x0) {
      pfVar18 = &local_68;
      local_68 = 0.0;
      local_64 = 0.0;
      local_60 = 0.0;
    }
    else {
      pfVar18 = (float *)(**(code **)(*piVar14 + 0x14))(piVar14);
    }
    local_a4 = *pfVar16 - *pfVar18;
    local_a0 = pfVar16[1] - pfVar18[1];
    local_9c = pfVar16[2] - pfVar18[2];
    local_74 = local_a4;
    local_70 = local_a0;
    local_6c = local_9c;
    dVar19 = (double)(**(code **)(*IAITimer::instance + 8))();
    Aimer::addTargetSample((Aimer *)(this + 0x10),(Vec3 *)&local_b0,(Vec3 *)&local_a4,(float)dVar19)
    ;
    local_98 = 0.0;
    local_94 = 0.0;
    local_90 = 0.0;
    local_8c = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    dVar19 = (double)(**(code **)(*IAITimer::instance + 8))();
    uVar10 = Aimer::getFiringDirection
                       ((double)(float)(dVar19 + 0.10000000149011612),0x3fe0000000000000,
                        (longlong)(int)this + 0x10);
    return uVar10;
  }
  return 0;
}


