// Original: getBoundingBox
// Cleaned: getBoundingBox
// Address: 0x083B2C10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SimpleGeom::getBoundingBox() */

undefined1 * __thiscall dice::ref2::geom::SimpleGeom::getBoundingBox(SimpleGeom *this)

{
  if (getBoundingBox()::box == '\0') {
    getBoundingBox()::box._24_4_ = 0;
    getBoundingBox()::box._28_4_ = 0;
    getBoundingBox()::box = '\x01';
  }
  getBoundingBox()::box._0_4_ = -(*(float *)(this + 0x14) * _DAT_086648e8);
  getBoundingBox()::box._8_4_ = -(_DAT_086648e8 * *(float *)(this + 0x1c));
  getBoundingBox()::box._12_4_ = *(float *)(this + 0x14) * _DAT_086648e8;
  getBoundingBox()::box._16_4_ = *(float *)(this + 0x18) * _DAT_086648e8;
  getBoundingBox()::box._4_4_ = -(*(float *)(this + 0x18) * _DAT_086648e8);
  getBoundingBox()::box._20_4_ = _DAT_086648e8 * *(float *)(this + 0x1c);
  getBoundingBox()::box[0x20] = 1;
  return getBoundingBox()::box;
}

