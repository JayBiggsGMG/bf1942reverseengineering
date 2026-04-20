// Original: getColor
// Cleaned: getColor
// Address: 0x083C1CB0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::getColor() */

undefined1 * __thiscall dice::ref2::geom::TreeMesh::getColor(TreeMesh *this)

{
  if (getColor()::v == '\0') {
    getColor()::v = '\x01';
  }
  if (rend::Color32::getVec3()::v == '\0') {
    rend::Color32::getVec3()::v = '\x01';
  }
  rend::Color32::getVec3()::v = (float)(byte)this[0x9a] / _DAT_08674ba0;
  getColor()::v._0_4_ = (float)(byte)this[0x9a] / _DAT_08674ba0;
  DAT_08774644 = (float)(byte)this[0x99] / _DAT_08674ba0;
  DAT_08774648 = (float)(byte)this[0x98] / _DAT_08674ba0;
  getColor()::v._4_4_ = (float)(byte)this[0x99] / _DAT_08674ba0;
  getColor()::v._8_4_ = (float)(byte)this[0x98] / _DAT_08674ba0;
  return getColor()::v;
}

