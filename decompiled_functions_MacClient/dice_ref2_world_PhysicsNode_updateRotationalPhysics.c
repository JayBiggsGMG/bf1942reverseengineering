/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::updateRotationalPhysics
 * Entry: 00035700
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::ref2::world::PhysicsNode::updateRotationalPhysics(float) */

void __thiscall
dice::ref2::world::PhysicsNode::updateRotationalPhysics(PhysicsNode *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  float fVar11;
  int iVar14;
  ulonglong uVar12;
  int *piVar15;
  IObject *this_00;
  IObject *pIVar16;
  float *pfVar17;
  undefined8 uVar13;
  double dVar18;
  double dVar19;
  ref2 *prVar20;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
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
  BaseMatrix4 aBStack_78 [120];
  
  dVar18 = (double)param_1;
  iVar14 = __finite((double)*(float *)(this + 0x4c));
  if (((iVar14 == 0) || (iVar14 = __finite((double)*(float *)(this + 0x50)), iVar14 == 0)) ||
     (iVar14 = __finite((double)*(float *)(this + 0x54)), iVar14 == 0)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(this + 0x4c) = 0.0;
    *(float *)(this + 0x50) = 0.0;
    *(float *)(this + 0x54) = 0.0;
  }
  iVar14 = __finite((double)*(float *)(this + 0x34));
  if (((iVar14 == 0) || (iVar14 = __finite((double)*(float *)(this + 0x38)), iVar14 == 0)) ||
     (iVar14 = __finite((double)*(float *)(this + 0x3c)), iVar14 == 0)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(this + 0x34) = 0.0;
    *(float *)(this + 0x38) = 0.0;
    *(float *)(this + 0x3c) = 0.0;
  }
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  if (1e+06 < *(float *)(this + 0x3c) * *(float *)(this + 0x3c) +
              *(float *)(this + 0x34) * *(float *)(this + 0x34) +
              *(float *)(this + 0x38) * *(float *)(this + 0x38)) {
    dVar19 = (double)_sqrt();
    fVar1 = 1000.0 / (float)dVar19;
    *(float *)(this + 0x34) = *(float *)(this + 0x34) * fVar1;
    *(float *)(this + 0x38) = *(float *)(this + 0x38) * fVar1;
    *(float *)(this + 0x3c) = *(float *)(this + 0x3c) * fVar1;
  }
  uVar12 = (**(code **)(**(int **)(this + 0xc) + 0x20))(*(int **)(this + 0xc),0x492fe0fe,0x492fe0fe)
  ;
  if (uVar12 == 0) {
    pIVar16 = *(IObject **)(this + 0xc);
    if (pIVar16 == (IObject *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = IObject::getFlags(pIVar16);
      if ((uVar12 & 0x1000000) == 0) {
        uVar12 = 0;
      }
      else {
        piVar15 = (int *)(**(code **)(*(int *)pIVar16 + 0x74))(pIVar16);
        piVar15 = (int *)(**(code **)(*piVar15 + 8))(piVar15,0xc4e0);
        if (piVar15 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          this_00 = (IObject *)(**(code **)(*piVar15 + 0x28))();
          uVar12 = IObject::getGeometry(this_00);
          LodObject::m_forceHighestLod = 0;
          if (uVar12 != 0) goto LAB_0003599c;
        }
        piVar15 = (int *)findChildOfLodSelectorCID
                                   ((ICompositeObject *)pIVar16,(uint)5.33264e-41,(uint)5.33404e-41,
                                    (uint)7.05834e-41);
        if (piVar15 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar16 = (IObject *)(**(code **)(*piVar15 + 0x28))(piVar15);
          uVar12 = IObject::getGeometry(pIVar16);
          LodObject::m_forceHighestLod = 0;
          if ((uVar12 & 0xffffffff) != 0) goto LAB_0003599c;
        }
        uVar12 = 0;
      }
    }
  }
LAB_0003599c:
  iVar14 = __finite((double)*(float *)(this + 0x4c));
  if (((iVar14 == 0) || (iVar14 = __finite((double)*(float *)(this + 0x50)), iVar14 == 0)) ||
     (iVar14 = __finite((double)*(float *)(this + 0x54)), iVar14 == 0)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(this + 0x4c) = 0.0;
    *(float *)(this + 0x50) = 0.0;
    *(float *)(this + 0x54) = 0.0;
  }
  iVar14 = __finite((double)*(float *)(this + 0x34));
  if (((iVar14 == 0) || (iVar14 = __finite((double)*(float *)(this + 0x38)), iVar14 == 0)) ||
     (iVar14 = __finite((double)*(float *)(this + 0x3c)), iVar14 == 0)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    *(float *)(this + 0x34) = 0.0;
    *(float *)(this + 0x38) = 0.0;
    *(float *)(this + 0x3c) = 0.0;
  }
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  if (((uVar12 & 0xffffffff) == 0) || ((*(uint *)(*(int *)(this + 0xc) + 4) & 0x4000000) != 0)) {
    local_dc = (float)(dVar18 / 0.03140000253915787);
    local_e0 = (*(float *)(this + 0x38) + *(float *)(this + 0x50)) * local_dc;
    local_e4 = (*(float *)(this + 0x34) + *(float *)(this + 0x4c)) * local_dc;
    local_dc = (*(float *)(this + 0x3c) + *(float *)(this + 0x54)) * local_dc;
    if (1e+06 < local_dc * local_dc + local_e4 * local_e4 + local_e0 * local_e0) {
      local_e4 = 0.0;
      local_e0 = 0.0;
      local_dc = 0.0;
    }
    iVar14 = __finite((double)local_e4);
    if (((iVar14 == 0) || (iVar14 = __finite((double)local_e0), iVar14 == 0)) ||
       (iVar14 = __finite((double)local_dc), iVar14 == 0)) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      local_e4 = 0.0;
      local_e0 = 0.0;
      local_dc = 0.0;
    }
  }
  else {
    getGeometryInertia((IGeometry *)uVar12,&local_f0,&local_ec,&local_e8);
    pfVar17 = (float *)(**(code **)(*(int *)this + 0x20))(this);
    fVar1 = *(float *)(this + 0x50);
    fVar2 = *(float *)(this + 0x4c);
    local_bc = *(float *)(this + 0x38) + fVar1;
    fVar3 = *(float *)(this + 0x54);
    local_c0 = *(float *)(this + 0x34) + fVar2;
    local_b8 = *(float *)(this + 0x3c) + fVar3;
    if (40000.0 < fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) {
      *(float *)(this + 0x4c) = 0.0;
      *(float *)(this + 0x50) = 0.0;
      *(float *)(this + 0x54) = 0.0;
    }
    local_d4 = pfVar17[9];
    fVar2 = pfVar17[8];
    local_d0 = pfVar17[10];
    fVar1 = (float)(dVar18 / (double)(local_f0 * *(float *)(this + 0x84)));
    fVar3 = local_d0 * local_d0 + fVar2 * fVar2 + local_d4 * local_d4;
    if (fVar3 == 0.0) {
      local_d4 = 0.0;
      local_d0 = 0.0;
    }
    else {
      fVar3 = (local_b8 * local_d0 + local_c0 * fVar2 + local_bc * local_d4) / fVar3;
      local_9c = fVar2 * fVar3;
      local_d4 = local_d4 * fVar3;
      local_d0 = local_d0 * fVar3;
      local_98 = local_d4;
      local_94 = local_d0;
    }
    fVar3 = pfVar17[5];
    fVar6 = local_d0 * fVar1;
    fVar2 = (float)(dVar18 / (double)(local_ec * *(float *)(this + 0x80)));
    fVar4 = pfVar17[4];
    local_d0 = pfVar17[6];
    fVar7 = local_d4 * fVar1;
    fVar1 = local_d8 * fVar1;
    fVar5 = local_d0 * local_d0 + fVar4 * fVar4 + fVar3 * fVar3;
    if (fVar5 == 0.0) {
      local_d8 = 0.0;
      local_d4 = 0.0;
      local_d0 = 0.0;
    }
    else {
      fVar5 = ((*(float *)(this + 0x3c) + *(float *)(this + 0x54)) * local_d0 +
              (*(float *)(this + 0x34) + *(float *)(this + 0x4c)) * fVar4 +
              (*(float *)(this + 0x38) + *(float *)(this + 0x50)) * fVar3) / fVar5;
      local_d8 = fVar4 * fVar5;
      local_d4 = fVar3 * fVar5;
      local_d0 = local_d0 * fVar5;
      local_90 = local_d8;
      local_8c = local_d4;
      local_88 = local_d0;
    }
    fVar4 = pfVar17[1];
    fVar8 = local_d0 * fVar2;
    fVar3 = (float)(dVar18 / (double)(local_e8 * *(float *)(this + 0x7c)));
    fVar5 = *pfVar17;
    local_d0 = pfVar17[2];
    fVar9 = local_d8 * fVar2;
    fVar2 = local_d4 * fVar2;
    fVar11 = local_d0 * local_d0 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar11 == 0.0) {
      local_d8 = 0.0;
      local_d4 = 0.0;
      local_d0 = 0.0;
    }
    else {
      fVar11 = ((*(float *)(this + 0x3c) + *(float *)(this + 0x54)) * local_d0 +
               (*(float *)(this + 0x34) + *(float *)(this + 0x4c)) * fVar5 +
               (*(float *)(this + 0x38) + *(float *)(this + 0x50)) * fVar4) / fVar11;
      local_d4 = fVar4 * fVar11;
      local_d8 = fVar5 * fVar11;
      local_d0 = local_d0 * fVar11;
      local_84 = local_d8;
      local_80 = local_d4;
      local_7c = local_d0;
    }
    local_e4 = fVar1 + fVar9 + local_d8 * fVar3;
    local_dc = fVar6 + fVar8 + local_d0 * fVar3;
    local_e0 = fVar7 + fVar2 + local_d4 * fVar3;
    iVar14 = __finite();
    if (((iVar14 == 0) || (iVar14 = __finite((double)local_e0), iVar14 == 0)) ||
       (iVar14 = __finite((double)local_dc), iVar14 == 0)) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    if (bVar10) {
      local_b4 = 0.0;
      local_b0 = 0.0;
      local_ac = 0.0;
      local_e4 = 0.0;
      local_e0 = 0.0;
      local_dc = 0.0;
    }
  }
  fVar1 = *(float *)(this + 0x1c) + local_e4;
  *(float *)(this + 0x1c) = fVar1;
  fVar2 = *(float *)(this + 0x20) + local_e0;
  *(float *)(this + 0x20) = fVar2;
  fVar3 = *(float *)(this + 0x24) + local_dc;
  *(float *)(this + 0x24) = fVar3;
  if (1.0000001e-06 < fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) {
    dVar19 = (double)_sqrt();
    dVar19 = (double)(float)dVar19;
    local_c4 = (float)(1.0 / dVar19);
    local_cc = *(float *)(this + 0x1c) * local_c4;
    local_c8 = *(float *)(this + 0x20) * local_c4;
    local_c4 = *(float *)(this + 0x24) * local_c4;
    local_a8 = local_cc;
    local_a4 = local_c8;
    local_a0 = local_c4;
    uVar13 = (**(code **)(*(int *)this + 0x20))(this);
    _prVar20 = (ref2 *)(double)((float)(dVar18 * dVar19) * 57.295776);
    if ((double)_prVar20 != 0.0) {
      BaseMatrix4<float>::BaseMatrix4();
      setRotateAboutLine<float>(_prVar20,aBStack_78);
      BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)uVar13,aBStack_78);
    }
    (**(code **)(*(int *)this + 0x24))(this,uVar13);
  }
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 100) = 0.0;
  return;
}


