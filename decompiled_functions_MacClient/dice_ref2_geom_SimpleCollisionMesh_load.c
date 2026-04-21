/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::load
 * Entry: 002f6ae8
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::load(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::SimpleCollisionMesh::load(SimpleCollisionMesh *this,IStream *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  io::read(param_1,&local_30);
  if (local_30 == 5) {
    io::readBytes<dice::ref2::geom::CollisionVertex>(param_1,(vector *)(this + 0x34));
    io::readBytes<dice::ref2::geom::CollisionFace>(param_1,(vector *)(this + 0x40));
    local_2c = 0.0;
    iVar4 = 0;
    local_28 = 0.0;
    local_24 = 0.0;
    *(float *)(this + 0x10) = 0.0;
    *(float *)(this + 0x14) = 0.0;
    *(float *)(this + 0x18) = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    this[0x30] = (SimpleCollisionMesh)0x1;
    *(float *)(this + 0x1c) = 0.0;
    local_18 = 0.0;
    *(float *)(this + 0x20) = 0.0;
    *(float *)(this + 0x24) = 0.0;
    this[0x30] = (SimpleCollisionMesh)0x1;
    for (uVar5 = 0; uVar5 < *(uint *)(this + 0x38); uVar5 = uVar5 + 1) {
      fVar1 = *(float *)(iVar4 + *(int *)(this + 0x34));
      pfVar2 = (float *)(*(int *)(this + 0x34) + iVar4);
      if (*(float *)(this + 0x1c) < fVar1) {
        *(float *)(this + 0x1c) = fVar1;
      }
      if (*pfVar2 < *(float *)(this + 0x10)) {
        *(float *)(this + 0x10) = *pfVar2;
      }
      if (*(float *)(this + 0x20) < pfVar2[1]) {
        *(float *)(this + 0x20) = pfVar2[1];
      }
      if (pfVar2[1] < *(float *)(this + 0x14)) {
        *(float *)(this + 0x14) = pfVar2[1];
      }
      if (*(float *)(this + 0x24) < pfVar2[2]) {
        *(float *)(this + 0x24) = pfVar2[2];
      }
      if (pfVar2[2] < *(float *)(this + 0x18)) {
        *(float *)(this + 0x18) = pfVar2[2];
      }
      this[0x30] = (SimpleCollisionMesh)0x1;
      iVar4 = iVar4 + 0x10;
    }
    uVar3 = Bsp::load((Bsp *)(this + 0x4c),param_1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


