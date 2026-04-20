// Original: getCoordinateSystem
// Cleaned: getCoordinateSystem
// Address: 0x083CB780


/* dice::ref2::geom::PortalMesh::Creator::getCoordinateSystem(unsigned int, dice::ref2::Mat4&) */

void __thiscall
dice::ref2::geom::PortalMesh::Creator::getCoordinateSystem(Creator *this,uint param_1,Mat4 *param_2)

{
  Vec3 *pVVar1;
  Vec3 *pVVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  
  piVar6 = (int *)(param_1 * 0xc + *(int *)(this + 0x14));
  piVar5 = (int *)*piVar6;
  pVVar1 = (Vec3 *)(*(int *)(this + 0x20) + *piVar5 * 0xc);
  pVVar2 = (Vec3 *)(*(int *)(this + 0x20) + piVar5[1] * 0xc);
  local_15c = *(float *)pVVar2 - *(float *)pVVar1;
  local_158 = *(float *)(pVVar2 + 4) - *(float *)(pVVar1 + 4);
  local_154 = *(float *)(pVVar2 + 8) - *(float *)(pVVar1 + 8);
  piVar6 = (int *)*piVar6;
  pfVar3 = (float *)(*(int *)(this + 0x20) + *piVar6 * 0xc);
  pfVar4 = (float *)(*(int *)(this + 0x20) + piVar6[2] * 0xc);
  local_148 = pfVar4[1] - pfVar3[1];
  local_14c = *pfVar4 - *pfVar3;
  local_144 = pfVar4[2] - pfVar3[2];
  local_13c = local_14c;
  local_138 = local_148;
  local_134 = local_144;
  cross<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_12c,(BaseVector3 *)&local_15c,(BaseVector3 *)&local_14c);
  local_13c = (float)local_12c;
  local_138 = (float)local_128;
  local_134 = (float)local_124;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_13c);
  (anonymous_namespace)::lookAtMatrix(param_2,pVVar1,pVVar2,(Vec3 *)&local_13c);
  return;
}

