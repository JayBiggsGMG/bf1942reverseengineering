/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getPhongInterpolation
 * Entry: 002e6064
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getPhongInterpolation(float, float, dice::ref2::Vec3&) const */

void dice::ref2::geom::PatchTerrain::getPhongInterpolation
               (float param_1,float param_2,Vec3 *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  PatchTerrain *this;
  float *in_r6;
  double extraout_f1;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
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
  longlong local_80;
  longlong local_78;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  
  dVar10 = (double)param_2;
  this = (PatchTerrain *)FUN_007a44bc((double)param_1,param_3);
  local_70 = 0x43300000;
  dVar9 = extraout_f1 * (double)*(float *)(this + 0xcc);
  dVar10 = dVar10 * (double)*(float *)(this + 0xcc);
  local_68 = 0x43300000;
  uVar1 = (uint)dVar9;
  local_80 = (longlong)(int)uVar1;
  uVar2 = (uint)dVar10;
  local_78 = (longlong)(int)uVar2;
  uStack_6c = uVar1 ^ 0x80000000;
  uStack_64 = uVar2 ^ 0x80000000;
  local_b0 = 0.0;
  local_ac = 0.0;
  dVar11 = (double)((float)dVar9 -
                   (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0));
  dVar7 = (double)((float)dVar10 -
                  (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0));
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  getNormal2(this,uVar1,uVar2,(Vec3 *)&local_b0);
  getNormal2(this,uVar1 + 1,uVar2,(Vec3 *)&local_a4);
  getNormal2(this,uVar1,uVar2 + 1,(Vec3 *)&local_98);
  getNormal2(this,uVar1 + 1,uVar2 + 1,(Vec3 *)&local_8c);
  dVar14 = (double)(float)(1.0 - dVar11);
  dVar9 = (double)((float)((double)local_ac * dVar14) + (float)((double)local_a0 * dVar11));
  dVar8 = (double)((float)((double)local_b0 * dVar14) + (float)((double)local_a4 * dVar11));
  dVar10 = (double)((float)((double)local_a8 * dVar14) + (float)((double)local_9c * dVar11));
  dVar13 = (double)(float)(dVar10 * dVar10 +
                          (double)(float)(dVar8 * dVar8 + (double)(float)(dVar9 * dVar9)));
  dVar6 = (double)_fabs((double)(float)(dVar13 - 1.0));
  if (1.1920929e-07 <= (float)dVar6) {
    dVar6 = (double)_fabs(dVar13);
    if (1.1920929e-07 <= (float)dVar6) {
      dVar6 = (double)_sqrt(dVar13);
      dVar6 = (double)(1.0 / (float)dVar6);
      dVar8 = (double)(float)(dVar8 * dVar6);
      dVar9 = (double)(float)(dVar9 * dVar6);
      dVar10 = (double)(float)(dVar10 * dVar6);
    }
    else {
      dVar8 = 0.0;
      dVar9 = dVar8;
      dVar10 = dVar8;
    }
  }
  dVar6 = (double)((float)((double)local_94 * dVar14) + (float)((double)local_88 * dVar11));
  dVar12 = (double)((float)((double)local_98 * dVar14) + (float)((double)local_8c * dVar11));
  dVar11 = (double)((float)((double)local_90 * dVar14) + (float)((double)local_84 * dVar11));
  dVar14 = (double)(float)(dVar11 * dVar11 +
                          (double)(float)(dVar12 * dVar12 + (double)(float)(dVar6 * dVar6)));
  dVar13 = (double)_fabs((double)(float)(dVar14 - 1.0));
  if (1.1920929e-07 <= (float)dVar13) {
    dVar13 = (double)_fabs(dVar14);
    if (1.1920929e-07 <= (float)dVar13) {
      dVar13 = (double)_sqrt(dVar14);
      dVar13 = (double)(1.0 / (float)dVar13);
      dVar12 = (double)(float)(dVar12 * dVar13);
      dVar6 = (double)(float)(dVar6 * dVar13);
      dVar11 = (double)(float)(dVar11 * dVar13);
    }
    else {
      dVar12 = 0.0;
      dVar6 = dVar12;
      dVar11 = dVar12;
    }
  }
  dVar13 = (double)(float)(1.0 - dVar7);
  fVar3 = (float)(dVar9 * dVar13) + (float)(dVar6 * dVar7);
  fVar5 = (float)(dVar8 * dVar13) + (float)(dVar12 * dVar7);
  fVar4 = (float)(dVar10 * dVar13) + (float)(dVar11 * dVar7);
  *in_r6 = fVar5;
  in_r6[1] = fVar3;
  in_r6[2] = fVar4;
  dVar10 = (double)(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3);
  dVar9 = (double)_fabs((double)(float)(dVar10 - 1.0));
  if (1.1920929e-07 <= (float)dVar9) {
    dVar9 = (double)_fabs(dVar10);
    if (1.1920929e-07 <= (float)dVar9) {
      dVar9 = (double)_sqrt(dVar10);
      fVar3 = 1.0 / (float)dVar9;
      *in_r6 = *in_r6 * fVar3;
      in_r6[1] = in_r6[1] * fVar3;
      in_r6[2] = in_r6[2] * fVar3;
    }
    else {
      *in_r6 = 0.0;
      in_r6[1] = 0.0;
      in_r6[2] = 0.0;
    }
  }
  FUN_007a4508();
  return;
}


