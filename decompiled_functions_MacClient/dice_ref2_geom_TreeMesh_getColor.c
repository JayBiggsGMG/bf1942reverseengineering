/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::getColor
 * Entry: 0032cea0
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::getColor() */

void __thiscall dice::ref2::geom::TreeMesh::getColor(TreeMesh *this)

{
  if (DAT_009c74a0 == '\0') {
    DAT_009c74a0 = '\x01';
  }
  if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
    __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
  }
  DAT_00975564 = (float)((double)CONCAT44(0x43300000,(uint)(byte)this[0x9a]) - 4503599627370496.0) /
                 255.0;
  DAT_00975560 = (float)((double)CONCAT44(0x43300000,(uint)(byte)this[0x99]) - 4503599627370496.0) /
                 255.0;
  DAT_009c7498 = DAT_00975564;
  rend::Color32::getVec3()::v =
       (float)((double)CONCAT44(0x43300000,(uint)(byte)this[0x98]) - 4503599627370496.0) / 255.0;
  DAT_009c7494 = DAT_00975560;
  DAT_009c7490 = rend::Color32::getVec3()::v;
  return;
}


