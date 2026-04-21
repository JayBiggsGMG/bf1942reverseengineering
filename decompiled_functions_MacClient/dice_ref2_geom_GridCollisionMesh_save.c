/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::save
 * Entry: 002f4b54
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::save(dice::ref2::io::IStream*) */

undefined8 __thiscall
dice::ref2::geom::GridCollisionMesh::save(GridCollisionMesh *this,IStream *param_1)

{
  bool bVar1;
  uint uVar2;
  GridCollisionMesh *pGVar3;
  int iVar4;
  char cVar5;
  GridCollisionMesh *pGVar6;
  GridCollisionLeaf *pGVar7;
  
  io::write(param_1,2);
  pGVar6 = this + 0x1c;
  iVar4 = 4;
  pGVar3 = pGVar6;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pGVar3 = pGVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pGVar3;
    *(uint *)pGVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write(param_1,this + 0xc,8);
  io::write(param_1,this + 0x14,8);
  iVar4 = 4;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pGVar6 = pGVar6 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pGVar6;
    *(uint *)pGVar6 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::write(param_1,*(uint *)(this + 0x28));
  io::writeBytes<unsigned_int>(param_1,(vector *)(this + 0x2c));
  io::writeBytes<unsigned_short>(param_1,(vector *)(this + 0x38));
  io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x44));
  io::writeBytes<unsigned_int>(param_1,(vector *)(this + 0x5c));
  io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x50));
  io::writeBytes<unsigned_int>(param_1,(vector *)(this + 0x68));
  io::writeBytes<unsigned_char>(param_1,(vector *)(this + 0x80));
  io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(this + 0x74));
  io::write(param_1,*(uint *)(this + 0x20));
  pGVar7 = *(GridCollisionLeaf **)(this + 0x1c);
  while( true ) {
    if (pGVar7 == (GridCollisionLeaf *)(*(int *)(this + 0x1c) + *(int *)(this + 0x20) * 0x40)) {
      return 1;
    }
    cVar5 = save(this,param_1,pGVar7);
    if (cVar5 == '\0') break;
    pGVar7 = pGVar7 + 0x40;
  }
  return 0;
}


