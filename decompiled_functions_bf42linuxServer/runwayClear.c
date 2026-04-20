// Original: runwayClear
// Cleaned: runwayClear
// Address: 0x085668C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBChange::runwayClear(dice::bf::ai::Information*, int) const */

bool __thiscall dice::bf::ai::BBChange::runwayClear(BBChange *this,Information *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  Frustum *pFVar9;
  int iVar10;
  int *piVar11;
  vector<unsigned_int,std::allocator<unsigned_int>> *pvVar12;
  float *pfVar13;
  float local_358;
  undefined4 local_344;
  undefined1 local_340 [4];
  Frustum local_33c [480];
  undefined **local_15c;
  Information *local_158;
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  
  piVar11 = (int *)0x0;
  if (param_1 != (Information *)0xffffffdc) {
    piVar11 = *(int **)(param_1 + 0x24);
  }
  pfVar8 = (float *)(**(code **)(*piVar11 + 0x24))(piVar11);
  fVar1 = pfVar8[2];
  fVar2 = pfVar8[5];
  fVar3 = *pfVar8;
  fVar4 = pfVar8[3];
  fVar5 = pfVar8[1];
  fVar6 = pfVar8[4];
  (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  pfVar13 = local_10c;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar13 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar13 = pfVar13 + 1;
  }
  local_e8 = 0.0;
  fVar7 = local_ec * local_ec + 0.0 + local_e4 * local_e4;
  local_358 = ABS(fVar7 - 1.0);
  if (_DAT_08665f9c <= local_358) {
    if (ABS(fVar7) < _DAT_08665f9c) {
      local_ec = 0.0;
      local_e8 = 0.0;
      local_e4 = 0.0;
      iVar10 = -0x4e21;
      goto LAB_085669c4;
    }
    fVar7 = 1.0 / SQRT(fVar7);
    local_ec = local_ec * fVar7;
    local_e8 = fVar7 * 0.0;
    local_e4 = fVar7 * local_e4;
  }
  iVar10 = 0;
LAB_085669c4:
  if ((iVar10 == 0) &&
     (iVar10 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                         ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_10c),
     iVar10 == 0)) {
    local_fc = local_e8 * local_10c[2] - local_e4 * local_10c[1];
    local_f8 = local_e4 * local_10c[0] - local_10c[2] * local_ec;
    local_f4 = local_10c[1] * local_ec - local_e8 * local_10c[0];
    iVar10 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_fc);
    if (iVar10 == 0) {
      local_10c[0] = local_f8 * local_e4 - local_f4 * local_e8;
      local_10c[1] = local_f4 * local_ec - local_e4 * local_fc;
      local_10c[2] = local_fc * local_e8 - local_f8 * local_ec;
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)local_10c);
      local_ec = local_10c[1] * local_f4 - local_10c[2] * local_f8;
      local_e8 = local_10c[2] * local_fc - local_f4 * local_10c[0];
      local_e4 = local_f8 * local_10c[0] - local_10c[1] * local_fc;
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_ec);
    }
  }
  fVar7 = _DAT_086b66d8;
  ref2::Frustum::Frustum(local_33c);
  ref2::Frustum::setupOrtho
            (local_33c,(fVar2 - fVar1) * _DAT_086727d0,(fVar6 - fVar5) * _DAT_086b66e0,
             (fVar4 - fVar3) * _DAT_086b66e4,(fVar4 - fVar3) * fVar7);
  ref2::Frustum::transform(local_33c,(Mat4 *)local_10c);
  ref2::Frustum::calculatePoints(local_33c);
  pFVar9 = (Frustum *)
           (**(code **)(**(int **)(param_1 + 0x20) + 100))(*(int **)(param_1 + 0x20),param_1);
  AIMain::addFrustumToDraw(IAIMain::instance - 4U & (IAIMain::instance == 0) - 1,pFVar9);
  piVar11 = IAIEnvironment::instance;
  pvVar12 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x34);
  local_344 = 0;
  if (*(int *)(this + 0x38) - *(int *)(this + 0x34) >> 2 == 0) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_fill_insert
              (pvVar12,*(undefined4 *)(this + 0x38),0,&local_344);
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::erase
              (local_340,pvVar12,*(int *)(this + 0x34),*(undefined4 *)(this + 0x38));
  }
  local_158 = param_1;
  local_15c = &PTR_includeInformation_0870cff8;
  (**(code **)(*piVar11 + 0x4c))(piVar11,pvVar12,local_33c,param_2,1,&local_15c,param_1,param_1);
  return *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 2 == 0;
}

