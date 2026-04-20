/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::getBoundingBox
 * Entry: 00322258
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::getBoundingBox() */

undefined4 * __thiscall dice::ref2::geom::SimpleGeom::getBoundingBox(SimpleGeom *this)

{
  if (DAT_009c6ff8 == '\0') {
    DAT_009c6fec = 0.0;
    DAT_009c6ff0 = 0.0;
    DAT_009c6ff8 = '\x01';
  }
  DAT_009c6ff4 = 1;
  DAT_009c6fd4 = -(*(float *)(this + 0x14) * 0.5);
  DAT_009c6fd8 = -(*(float *)(this + 0x18) * 0.5);
  DAT_009c6fdc = -(*(float *)(this + 0x1c) * 0.5);
  DAT_009c6fe0 = *(float *)(this + 0x14) * 0.5;
  DAT_009c6fe4 = *(float *)(this + 0x18) * 0.5;
  DAT_009c6fe8 = *(float *)(this + 0x1c) * 0.5;
  return &DAT_009c6fd4;
}


