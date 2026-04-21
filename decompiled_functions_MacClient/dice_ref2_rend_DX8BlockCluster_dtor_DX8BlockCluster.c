/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::~DX8BlockCluster
 * Entry: 0024dbdc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::~DX8BlockCluster() */

void __thiscall dice::ref2::rend::DX8BlockCluster::~DX8BlockCluster(DX8BlockCluster *this)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR_addRef_00915410;
  releaseVertexBlockMappers(this);
  releaseIndexBlockMappers(this);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  (**(code **)(*io::resourceManager + 0x18))(io::resourceManager,lVar1);
  std::string::~string((string *)(this + 0x90));
  std::string::~string((string *)(this + 0x84));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x6c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x60));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x54));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x48));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3c));
  ___cxa_vec_cleanup(lVar1 + 0x24,2,0xc,
                     std::
                     list<dice::ref2::rend::IDX8IndexBlockMapperImpl*,std::allocator<dice::ref2::rend::IDX8IndexBlockMapperImpl*>>
                     ::~list);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EED2Ev
            (lVar1 + 0xc);
  return;
}


