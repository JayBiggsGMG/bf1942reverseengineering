// Original: calculateObjectPriority
// Cleaned: calculateObjectPriority
// Address: 0x081422A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::calculateObjectPriority(dice::ref2::io::NetworkableDescriptor*, float,
   dice::bf::BFPlayer*, dice::ref2::Mat4&, dice::ref2::Vec3 const&, float, float) */

longdouble __thiscall
dice::bf::GameServer::calculateObjectPriority
          (GameServer *this,NetworkableDescriptor *param_1,float param_2,BFPlayer *param_3,
          Mat4 *param_4,Vec3 *param_5,float param_6,float param_7)

{
  int iVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float local_64;
  float local_60;
  float local_5c;
  float local_4c;
  float local_48;
  float local_44;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = *(int *)**(undefined4 **)(param_1 + 0xc);
  iVar8 = *(int *)(iVar1 + 0x18);
  iVar2 = *(int *)(iVar8 + 4);
  iVar5 = (**(code **)(*(int *)param_3 + 0x48))(param_3);
  if (iVar2 != iVar5) {
    pIVar3 = *(ICompositeObject **)(iVar8 + 8);
    piVar6 = (int *)ref2::world::getRootParent(pIVar3);
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
    local_2c = *pfVar7;
    local_28 = pfVar7[1];
    local_24 = pfVar7[2];
    fVar9 = ref2::
            distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                      ((BaseVector3 *)&local_2c,(BaseVector3 *)(param_4 + 0x30));
    if (fVar9 <= param_7) {
      local_2c = local_2c - *(float *)(param_4 + 0x30);
      local_28 = local_28 - *(float *)(param_4 + 0x34);
      fVar4 = local_24 - *(float *)(param_4 + 0x38);
      fVar9 = SQRT(fVar4 * fVar4 + local_2c * local_2c + local_28 * local_28);
      if (fVar9 < _DAT_08665f9c) {
        fVar9 = _DAT_08674608;
      }
      local_24 = 1.0 / fVar9;
      local_2c = local_2c * local_24;
      local_28 = local_28 * local_24;
      local_24 = local_24 * fVar4;
      if (local_2c * *(float *)(param_4 + 0x20) + local_28 * *(float *)(param_4 + 0x24) +
          local_24 * *(float *)(param_4 + 0x28) < param_2) {
        local_5c = 0.0;
      }
      else {
        local_5c = 1.0;
      }
      piVar6 = *(int **)(pIVar3 + 0x60);
      if (piVar6 == (int *)0x0) {
        local_4c = 0.0;
        local_48 = 0.0;
        local_44 = 0.0;
      }
      else {
        pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))(piVar6);
        local_4c = *pfVar7;
        local_48 = pfVar7[1];
        local_44 = pfVar7[2];
      }
      local_60 = 1.0;
      fVar4 = (local_44 * local_44 + local_48 * local_48 + local_4c * local_4c) / _DAT_08674610;
      if (fVar4 < 1.0) {
        local_60 = fVar4;
      }
      local_64 = 0.0;
      iVar8 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))(*(int **)(pIVar3 + 0x4c));
      if (iVar8 == ref2::world::CID_ProjectileTemplate) {
        local_64 = _DAT_0867460c;
      }
      return ((longdouble)local_5c + (longdouble)(1.0 - fVar9 / param_6) + (longdouble)local_60 +
             (longdouble)local_64) * (longdouble)*(float *)(iVar1 + 0x10);
    }
  }
  return (longdouble)0;
}

