/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDTextureManager::~NullDTextureManager
 * Entry: 002462ec
 * Naming: semantic
 */


/* dice::ref2::rend::NullDTextureManager::~NullDTextureManager() */

void __thiscall
dice::ref2::rend::NullDTextureManager::~NullDTextureManager(NullDTextureManager *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  std::__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>>::~__vec_deleter
            ((__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>> *)(this + 0x4c));
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x44); uVar3 = uVar3 + 1) {
    puVar2 = *(undefined4 **)(*(int *)(this + 0x40) + iVar4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      operator_delete(puVar2);
      puVar2 = puVar1;
    }
    *(undefined4 *)(*(int *)(this + 0x40) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  operator_delete__(*(void **)(this + 0x40));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x34));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x28));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  return;
}


