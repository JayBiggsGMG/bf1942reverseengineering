// Original: ~GridCollisionMesh
// Cleaned: GridCollisionMesh
// Address: 0x083C7F30


/* dice::ref2::geom::GridCollisionMesh::~GridCollisionMesh() */

void __thiscall dice::ref2::geom::GridCollisionMesh::~GridCollisionMesh(GridCollisionMesh *this)

{
  GridCollisionLeaf *pGVar1;
  int iVar2;
  GridCollisionLeaf *this_00;
  
  *(undefined ***)this = &PTR_addRef_086f5928;
  *(undefined ***)(this + 4) = &PTR_addRef_086f5960;
  std::__simple_alloc<unsigned_char,std::__default_alloc_template<true,0>>::deallocate
            (*(uchar **)(this + 0x80),*(int *)(this + 0x88) - (int)*(uchar **)(this + 0x80));
  for (iVar2 = *(int *)(this + 0x74); iVar2 != *(int *)(this + 0x78); iVar2 = iVar2 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec3 **)(this + 0x74),
             (*(int *)(this + 0x7c) - (int)*(Vec3 **)(this + 0x74) >> 2) * -0x55555555);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x68),*(int *)(this + 0x70) - (int)*(uint **)(this + 0x68) >> 2);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x5c),*(int *)(this + 100) - (int)*(uint **)(this + 0x5c) >> 2);
  for (iVar2 = *(int *)(this + 0x50); iVar2 != *(int *)(this + 0x54); iVar2 = iVar2 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec3 **)(this + 0x50),
             (*(int *)(this + 0x58) - (int)*(Vec3 **)(this + 0x50) >> 2) * -0x55555555);
  for (iVar2 = *(int *)(this + 0x44); iVar2 != *(int *)(this + 0x48); iVar2 = iVar2 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
            (*(Vec3 **)(this + 0x44),
             (*(int *)(this + 0x4c) - (int)*(Vec3 **)(this + 0x44) >> 2) * -0x55555555);
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (*(ushort **)(this + 0x38),*(int *)(this + 0x40) - (int)*(ushort **)(this + 0x38) >> 1);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x2c),*(int *)(this + 0x34) - (int)*(uint **)(this + 0x2c) >> 2);
  pGVar1 = *(GridCollisionLeaf **)(this + 0x20);
  for (this_00 = *(GridCollisionLeaf **)(this + 0x1c); this_00 != pGVar1; this_00 = this_00 + 0x40)
  {
    GridCollisionLeaf::~GridCollisionLeaf(this_00);
  }
  std::__simple_alloc<dice::ref2::geom::GridCollisionLeaf,std::__default_alloc_template<true,0>>::
  deallocate(*(GridCollisionLeaf **)(this + 0x1c),
             *(int *)(this + 0x24) - (int)*(GridCollisionLeaf **)(this + 0x1c) >> 6);
  operator_delete(this);
  return;
}

