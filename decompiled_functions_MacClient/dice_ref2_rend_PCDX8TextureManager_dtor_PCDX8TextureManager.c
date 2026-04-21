/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::~PCDX8TextureManager
 * Entry: 0023e3e8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::~PCDX8TextureManager() */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::~PCDX8TextureManager(PCDX8TextureManager *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 8))();
    *(undefined4 *)this = 0;
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x50));
  std::__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>>::~__vec_deleter
            ((__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>> *)(this + 0x40));
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x38); uVar3 = uVar3 + 1) {
    puVar2 = *(undefined4 **)(*(int *)(this + 0x34) + iVar4);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      operator_delete(puVar2);
      puVar2 = puVar1;
    }
    *(undefined4 *)(*(int *)(this + 0x34) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  operator_delete__(*(void **)(this + 0x34));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x28));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  return;
}


