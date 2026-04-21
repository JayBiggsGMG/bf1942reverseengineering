/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::PortalMesh
 * Entry: 002f54c8
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::PortalMesh() */

void __thiscall dice::ref2::geom::PortalMesh::PortalMesh(PortalMesh *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096b028;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_0096b010;
  *(undefined ***)this = &PTR_addRef_0091ea98;
  *(undefined ***)(this + 4) = &PTR_addRef_0091ead8;
  *(undefined ***)(this + 8) = &PTR_addRef_0091eaf0;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  Bsp::Bsp((Bsp *)(this + 0x14));
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  this[0x78] = (PortalMesh)0x1;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  return;
}


