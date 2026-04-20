// Original: getAngleIndex
// Cleaned: getAngleIndex
// Address: 0x083C2BA0


/* dice::ref2::geom::TreeMesh::getAngleIndex(dice::ref2::Vec3 const&) */

uint __thiscall dice::ref2::geom::TreeMesh::getAngleIndex(TreeMesh *this,Vec3 *param_1)

{
  uint uVar1;
  longdouble lVar2;
  uint local_1c;
  
  lVar2 = (longdouble)getAngle(this,param_1);
  local_1c = (uint)(longlong)ROUND((longdouble)*(uint *)(*(int *)(this + 0x18) + 0xb8) * lVar2);
  uVar1 = *(uint *)(*(int *)(this + 0x18) + 0xb8);
  if (uVar1 <= local_1c) {
    local_1c = uVar1 - 1;
  }
  return local_1c;
}

