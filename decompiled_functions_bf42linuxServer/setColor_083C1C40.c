// Original: setColor
// Cleaned: setColor
// Address: 0x083C1C40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::setColor(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMesh::setColor(TreeMesh *this,Vec3 *param_1)

{
  float fVar1;
  
  fVar1 = _DAT_08674ba0;
  this[0x9a] = SUB21((short)ROUND(*(float *)param_1 * _DAT_08674ba0),0);
  this[0x99] = SUB21((short)ROUND(*(float *)(param_1 + 4) * fVar1),0);
  this[0x98] = SUB21((short)ROUND(fVar1 * *(float *)(param_1 + 8)),0);
  return;
}

