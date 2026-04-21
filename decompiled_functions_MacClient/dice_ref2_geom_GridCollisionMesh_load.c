/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::load
 * Entry: 002f48d0
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::load(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::GridCollisionMesh::load(GridCollisionMesh *this,IStream *param_1)

{
  bool bVar1;
  uint uVar2;
  GridCollisionMesh *pGVar4;
  ulonglong uVar3;
  undefined8 uVar5;
  int iVar6;
  char cVar7;
  ulonglong uVar8;
  GridCollisionLeaf *pGVar9;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  GridCollisionLeaf aGStack_50 [80];
  
  io::read(param_1,&local_58);
  if (local_58 == 2) {
    io::read(param_1,this + 0xc,8);
    io::read(param_1,this + 0x14,8);
    pGVar4 = this + 0x1c;
    iVar6 = 4;
    while( true ) {
      bVar1 = iVar6 == 0;
      iVar6 = iVar6 + -1;
      pGVar4 = pGVar4 + -4;
      if (bVar1) break;
      uVar2 = *(uint *)pGVar4;
      *(uint *)pGVar4 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
    }
    io::read(param_1,(uint *)(this + 0x28));
    io::readBytes<unsigned_int>(param_1,(vector *)(this + 0x2c));
    io::readBytes<unsigned_short>(param_1,(vector *)(this + 0x38));
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x44));
    io::readBytes<unsigned_int>(param_1,(vector *)(this + 0x5c));
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x50));
    io::readBytes<unsigned_int>(param_1,(vector *)(this + 0x68));
    io::readBytes<unsigned_char>(param_1,(vector *)(this + 0x80));
    io::readBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x74));
    io::read(param_1,&local_54);
    uVar8 = (ulonglong)local_54;
    uVar3 = (ulonglong)*(uint *)(this + 0x20);
    if (uVar3 < uVar8) {
      GridCollisionLeaf::GridCollisionLeaf(aGStack_50);
      local_60 = local_60 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
      ::append(this + 0x1c,uVar8 - *(uint *)(this + 0x20),aGStack_50,local_60);
      GridCollisionLeaf::~GridCollisionLeaf(aGStack_50);
    }
    else if (uVar8 < uVar3) {
      local_5c = local_5c & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
      ::erase_at_end(this + 0x1c,uVar3 - uVar8,local_5c);
    }
    for (pGVar9 = *(GridCollisionLeaf **)(this + 0x1c);
        pGVar9 != (GridCollisionLeaf *)(*(int *)(this + 0x1c) + *(int *)(this + 0x20) * 0x40);
        pGVar9 = pGVar9 + 0x40) {
      cVar7 = load(this,param_1,pGVar9);
      if (cVar7 == '\0') {
        return 0;
      }
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


