/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperAiming::execute
 * Entry: 006f524c
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperAiming::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

void __thiscall
dice::bf::ai::BAPWrapperAiming::execute
          (undefined8 param_1,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar10;
  undefined8 uVar9;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int *piVar16;
  float *pfVar17;
  undefined1 uVar18;
  int *piVar19;
  ulonglong uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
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
  
  iVar10 = FUN_007a44cc();
  uVar6 = *(uint *)(iVar10 + 0x9c);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar7 = (uint *)(*informationManager + ((uVar6 & 0xffff) - 1) * 8),
     uVar6 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
    uVar20 = 0;
  }
  else {
    uVar20 = (ulonglong)*puVar7;
  }
  if (uVar20 == 0) {
    *param_2 = 0;
    *param_4 = 1;
    goto LAB_006f5880;
  }
  iVar14 = (int)uVar20;
  if (uVar20 == 0xffffffffffffffdc) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(iVar14 + 0x38);
  }
  if (iVar12 == 0) {
    *param_2 = 0;
    *param_4 = 1;
    goto LAB_006f5880;
  }
  if (uVar20 == 0xffffffffffffffdc) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = *(int **)(iVar14 + 0x34);
  }
  if (piVar11 == (int *)0x0) {
    *param_2 = 0;
    *param_4 = 1;
    goto LAB_006f5880;
  }
  uVar9 = (**(code **)(*piVar11 + 0x14))(piVar11);
  piVar11 = (int *)(**(code **)(*piVar11 + 0x1c))(piVar11,uVar9);
  if (piVar11 == (int *)0x0) {
    *param_2 = 0;
    *param_4 = 1;
    goto LAB_006f5880;
  }
  uVar6 = *(uint *)(iVar10 + 0xa0);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar8 = (undefined4 *)(*informationManager + ((uVar6 & 0xffff) - 1) * 8),
     uVar6 >> 0x10 != (uint)*(ushort *)(puVar8 + 1))) {
    piVar16 = (int *)0x0;
  }
  else {
    piVar16 = (int *)*puVar8;
  }
  if (piVar16 == (int *)0x0) {
    *param_2 = 0;
    *param_4 = 1;
    goto LAB_006f5880;
  }
  piVar19 = (int *)param_2_00;
  uVar9 = (**(code **)(*piVar19 + 0xd8))(param_2_00);
  iVar12 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
  if (iVar12 == 0) {
    uVar20 = 0xffffffffffffffff;
  }
  else {
    piVar13 = (int *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
    uVar20 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar9);
  }
  if ((uVar20 & 0xffff) == 0) {
LAB_006f5484:
    uVar20 = 0;
  }
  else {
    puVar7 = (uint *)(*informationManager + (int)(((uVar20 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar20 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1)) goto LAB_006f5484;
    uVar20 = (ulonglong)*puVar7;
  }
  if (uVar20 == 0xffffffffffffffdc) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)((int)uVar20 + 0x2c);
  }
  fVar5 = 0.0;
  fVar1 = *(float *)(piVar11[3] + 0x14);
  *(float *)(iVar10 + 0x14) = fVar1;
  if (fVar1 != 0.0) {
    fVar5 = 1.0 / fVar1;
  }
  *(float *)(iVar10 + 0x18) = fVar5;
  dVar21 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
  *(float *)(iVar10 + 0x20) = (float)dVar21;
  dVar21 = (double)(**(code **)(*IAIEnvironment::instance + 0xe4))();
  dVar22 = (double)(**(code **)(*piVar11 + 0x40))(piVar11);
  *(float *)(iVar10 + 0x1c) = (float)(dVar22 * dVar21);
  iVar14 = (**(code **)(*piVar19 + 0x8c))(param_2_00,*(undefined4 *)(iVar10 + 0xa0));
  if ((iVar14 == 0) || (*(char *)(iVar14 + 0x14) != '\0')) {
    pfVar15 = (float *)(**(code **)(*piVar16 + 0x1c))(piVar16);
    fVar1 = *pfVar15;
    fVar5 = pfVar15[1];
    fVar2 = pfVar15[2];
  }
  else {
    pfVar15 = (float *)(**(code **)(*piVar16 + 0x28))(piVar16);
    fVar2 = *(float *)(iVar14 + 8);
    fVar3 = *(float *)(iVar14 + 4);
    fVar4 = *(float *)(iVar14 + 0xc);
    fVar1 = pfVar15[0xc] + pfVar15[8] * fVar4 + *pfVar15 * fVar3 + pfVar15[4] * fVar2;
    fVar5 = pfVar15[0xd] + pfVar15[9] * fVar4 + pfVar15[1] * fVar3 + pfVar15[5] * fVar2;
    fVar2 = pfVar15[0xe] + pfVar15[10] * fVar4 + pfVar15[2] * fVar3 + pfVar15[6] * fVar2;
  }
  dVar24 = (double)fVar2;
  dVar22 = (double)fVar5;
  dVar21 = (double)fVar1;
  uVar9 = (**(code **)(*piVar19 + 0xd8))(param_2_00);
  iVar14 = (**(code **)(*(int *)piVar16[8] + 0x8c))();
  if (iVar14 == 0) {
    uVar20 = 0xffffffffffffffff;
  }
  else {
    piVar16 = (int *)(**(code **)(*(int *)piVar16[8] + 0x8c))();
    uVar20 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar9);
  }
  if ((uVar20 & 0xffff) == 0) {
LAB_006f5684:
    uVar20 = 0;
  }
  else {
    puVar7 = (uint *)(*informationManager + (int)(((uVar20 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar20 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar7 + 1)) goto LAB_006f5684;
    uVar20 = (ulonglong)*puVar7;
  }
  if (uVar20 == 0xffffffffffffffdc) {
    piVar16 = (int *)0x0;
  }
  else {
    piVar16 = *(int **)((int)uVar20 + 0x2c);
  }
  dVar23 = (double)(**(code **)(*IAITimer::instance + 8))();
  iVar14 = (**(code **)(*piVar11 + 0x38))(piVar11);
  local_b0 = (float)(dVar21 - (double)*(float *)(iVar14 + 0x30));
  local_ac = (float)(dVar22 - (double)*(float *)(iVar14 + 0x34));
  local_a8 = (float)(dVar24 - (double)*(float *)(iVar14 + 0x38));
  local_80 = local_b0;
  local_7c = local_ac;
  local_78 = local_a8;
  if (piVar16 == (int *)0x0) {
    pfVar15 = &local_5c;
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
  }
  else {
    pfVar15 = (float *)(**(code **)(*piVar16 + 0x14))(piVar16);
  }
  if (piVar13 == (int *)0x0) {
    pfVar17 = &local_68;
    local_68 = 0.0;
    local_64 = 0.0;
    local_60 = 0.0;
  }
  else {
    pfVar17 = (float *)(**(code **)(*piVar13 + 0x14))(piVar13);
  }
  local_a4 = *pfVar15 - *pfVar17;
  local_a0 = pfVar15[1] - pfVar17[1];
  local_9c = pfVar15[2] - pfVar17[2];
  local_74 = local_a4;
  local_70 = local_a0;
  local_6c = local_9c;
  Aimer::addTargetSample((Aimer *)(iVar10 + 0x14),(Vec3 *)&local_b0,(Vec3 *)&local_a4,(float)dVar23)
  ;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  uVar18 = Aimer::getFiringDirection
                     ((double)(float)(dVar23 + 0.10000000149011612),0x3fe0000000000000,iVar10 + 0x14
                     );
  if (*(char *)(iVar10 + 0xa4) == '\0') {
    *param_4 = 1;
  }
  else {
    *param_4 = 0;
  }
  *param_2 = 1;
  iVar14 = *(int *)(iVar10 + 0x94);
  *(float *)(iVar14 + 8) = local_98;
  *(float *)(iVar14 + 0xc) = local_94;
  *(float *)(iVar14 + 0x10) = local_90;
  *(undefined1 *)(*(int *)(iVar10 + 0x98) + 8) = uVar18;
LAB_006f5880:
  FUN_007a4518(1);
  return;
}


