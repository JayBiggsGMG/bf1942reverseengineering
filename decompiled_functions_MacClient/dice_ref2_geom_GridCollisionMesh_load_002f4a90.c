/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionMesh::load
 * Entry: 002f4a90
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionMesh::load(dice::ref2::io::IStream*,
   dice::ref2::geom::GridCollisionLeaf&) */

undefined8 __thiscall
dice::ref2::geom::GridCollisionMesh::load
          (GridCollisionMesh *this,IStream *param_1,GridCollisionLeaf *param_2)

{
  bool bVar1;
  uint uVar2;
  GridCollisionLeaf *pGVar3;
  int iVar4;
  
  io::read(param_1,param_2,8);
  io::read(param_1,param_2 + 8,8);
  pGVar3 = param_2 + 0x10;
  iVar4 = 4;
  while( true ) {
    bVar1 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    pGVar3 = pGVar3 + -4;
    if (bVar1) break;
    uVar2 = *(uint *)pGVar3;
    *(uint *)pGVar3 = uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  io::read(param_1,(float *)(param_2 + 0x10));
  io::read(param_1,(uint *)(param_2 + 0x14));
  io::read(param_1,param_2 + 0x18);
  io::readBytes<unsigned_int>(param_1,(vector *)(param_2 + 0x1c));
  io::readBytes<unsigned_short>(param_1,(vector *)(param_2 + 0x28));
  io::readBytes<unsigned_int>(param_1,(vector *)(param_2 + 0x34));
  return 1;
}


