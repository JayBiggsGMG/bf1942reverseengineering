/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PortalMesh::~PortalMesh
 * Entry: 002f55ac
 * Naming: semantic
 */


/* dice::ref2::geom::PortalMesh::~PortalMesh() */

void __thiscall dice::ref2::geom::PortalMesh::~PortalMesh(PortalMesh *this)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_addRef_0091ea98;
  *(undefined ***)(this + 4) = &PTR_addRef_0091ead8;
  *(undefined ***)(this + 8) = &PTR_addRef_0091eaf0;
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::~__bitvec_deleter
              ((__bitvec_deleter<std::allocator<__bool8>> *)((int)pvVar1 + 0x2c));
    std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
              ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
               ((int)pvVar1 + 0x20));
    std::
    __vec_deleter<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
    ::~__vec_deleter((__vec_deleter<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
                      *)((int)pvVar1 + 0x14));
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref24geom24_unnamed_PortalMesh_cpp_7EdgeDefEmESt20__base_value_compareIS5_mSt4lessIS5_EESaIS7_EED2Ev
              (pvVar1);
    operator_delete(pvVar1);
  }
  std::
  __vec_deleter<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
  ::~__vec_deleter((__vec_deleter<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
                    *)(this + 0x7c));
  Bsp::~Bsp((Bsp *)(this + 0x14));
  operator_delete(this);
  return;
}


