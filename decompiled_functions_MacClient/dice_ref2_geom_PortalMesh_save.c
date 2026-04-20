/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::save
 * Entry: 002f583c
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::save(dice::ref2::io::IStream*) */

undefined8 __thiscall dice::ref2::geom::PortalMesh::save(PortalMesh *this,IStream *param_1)

{
  uint uVar1;
  int iVar2;
  
  io::write(param_1,4);
  io::write(param_1,*(uint *)(this + 0x80));
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x80); uVar1 = uVar1 + 1) {
    io::writeBytes<dice::ref2::Vec3>(param_1,(vector *)(*(int *)(this + 0x7c) + iVar2));
    iVar2 = iVar2 + 0xc;
  }
  Bsp::save((Bsp *)(this + 0x14),param_1);
  return 1;
}


