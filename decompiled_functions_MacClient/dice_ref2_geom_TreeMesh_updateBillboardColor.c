/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::updateBillboardColor
 * Entry: 00331d00
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::updateBillboardColor() */

void __thiscall dice::ref2::geom::TreeMesh::updateBillboardColor(TreeMesh *this)

{
  undefined8 uVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  if (__ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v == '\0') {
    __ZGV__ZZNK4dice4ref24rend7Color327getVec3EvE1v = '\x01';
  }
  uStack_2c = (uint)(byte)this[0x166];
  local_30 = 0x43300000;
  uStack_24 = (uint)(byte)this[0x165];
  local_28 = 0x43300000;
  DAT_00975564 = (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503599627370496.0) / 255.0;
  uStack_1c = (uint)(byte)this[0x164];
  local_20 = 0x43300000;
  DAT_00975560 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503599627370496.0) / 255.0;
  rend::Color32::getVec3()::v =
       (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0) / 255.0;
  uVar1 = (**(code **)(*treeRenderer + 0x80))();
  componentWiseMult<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_40,&rend::Color32::getVec3()::v,uVar1);
  *(undefined4 *)(this + 0x168) = local_40;
  *(undefined4 *)(this + 0x16c) = local_3c;
  *(undefined4 *)(this + 0x170) = local_38;
  return;
}


