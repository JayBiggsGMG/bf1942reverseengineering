/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getLadderClosestPosition
 * Entry: 000e06fc
 * Naming: semantic
 */


/* dice::ref2::world::getLadderClosestPosition(dice::ref2::Vec3 const&, float&,
   dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::getLadderClosestPosition
          (world *this,Vec3 *param_1,float *param_2,IObject *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float local_c4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  BaseMatrix4<float> aBStack_60 [96];
  
  piVar9 = *(int **)(param_3 + 0x5c);
  if (piVar9 == (int *)0x0) {
    *(float *)this = 0.0;
    *(float *)(this + 4) = 0.0;
    *(float *)(this + 8) = 0.0;
  }
  else {
    iVar11 = (**(code **)(*piVar9 + 0x1c))(piVar9);
    pfVar12 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
    puVar13 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x38))(param_3);
    local_a0 = *puVar13;
    local_98 = puVar13[1];
    local_90 = puVar13[2];
    local_88 = puVar13[3];
    local_80 = puVar13[4];
    local_78 = puVar13[5];
    uVar14 = puVar13[6];
    local_70._0_4_ = (float)((ulonglong)uVar14 >> 0x20);
    local_70._4_4_ = (float)uVar14;
    local_68._0_4_ = (float)((ulonglong)puVar13[7] >> 0x20);
    fVar2 = *(float *)param_1 - local_70._0_4_;
    fVar3 = *(float *)(param_1 + 4) - local_70._4_4_;
    fVar4 = *(float *)(param_1 + 8) - local_68._0_4_;
    local_70 = uVar14;
    local_68 = puVar13[7];
    BaseMatrix4<float>::BaseMatrix4(aBStack_60,(BaseMatrix4 *)&local_a0);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_a0,(BaseMatrix4 *)aBStack_60);
    fVar10 = local_80._4_4_ * fVar4 + local_a0._4_4_ * fVar2 + local_90._4_4_ * fVar3;
    fVar1 = *param_2;
    local_c4 = local_80._0_4_ * fVar4 + local_a0._0_4_ * fVar2 + local_90._0_4_ * fVar3;
    if (fVar1 != -4711.0) {
      local_c4 = fVar1;
    }
    fVar2 = *pfVar12 + 0.4;
    if ((*pfVar12 + 0.4 <= local_c4) &&
       (fVar3 = *(float *)(iVar11 + 0xc) - 0.4, fVar2 = local_c4, fVar3 < local_c4)) {
      fVar2 = fVar3;
    }
    local_c4 = fVar2;
    if (fVar1 == -4711.0) {
      *param_2 = local_c4;
    }
    pfVar12 = (float *)(**(code **)(*(int *)param_3 + 0x38))(param_3);
    fVar1 = pfVar12[5];
    fVar2 = pfVar12[6];
    fVar3 = pfVar12[1];
    fVar4 = pfVar12[2];
    fVar5 = pfVar12[9];
    fVar6 = pfVar12[10];
    fVar7 = pfVar12[0xe];
    fVar8 = pfVar12[0xd];
    *(float *)this = pfVar12[0xc] + pfVar12[8] * -0.48 + *pfVar12 * local_c4 + pfVar12[4] * fVar10;
    *(float *)(this + 4) = fVar8 + fVar5 * -0.48 + fVar3 * local_c4 + fVar1 * fVar10;
    *(float *)(this + 8) = fVar7 + fVar6 * -0.48 + fVar4 * local_c4 + fVar2 * fVar10;
  }
  return;
}


