/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>::~__vec_deleter_helper
 * Entry: 0087dd9c
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x18;
  for (uVar2 = uVar1 + *(int *)(this + 4) * 0x18; uVar1 < uVar2; uVar2 = uVar2 - 0x18) {
    string::~string((string *)(uVar2 - 0x10));
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>
                    *)this);
  return;
}


