/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::~QuadOutputCache
 * Entry: 00342750
 * Naming: semantic
 */


/* dice::ref2::menu::QuadOutputCache::~QuadOutputCache() */

void __thiscall dice::ref2::menu::QuadOutputCache::~QuadOutputCache(QuadOutputCache *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < *(int *)(this + 0x40); iVar1 = iVar1 + 1) {
    if (*(int **)(*(int *)(this + 0x24) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x24) + iVar2) + 4))();
      *(undefined4 *)(*(int *)(this + 0x24) + iVar2) = 0;
    }
    iVar2 = iVar2 + 4;
  }
  if (m_indexBlock != (int *)0x0) {
    (**(code **)(*m_indexBlock + 4))();
    m_indexBlock = (int *)0x0;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xc));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)this);
  return;
}


