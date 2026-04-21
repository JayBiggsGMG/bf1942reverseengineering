/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>::~__vec_deleter_helper
 * Entry: 0084bab0
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x10;
  for (uVar2 = uVar1 + *(int *)(this + 4) * 0x10; uVar1 < uVar2; uVar2 = uVar2 - 0x10) {
    __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
    ::~__vec_deleter((__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                      *)(uVar2 - 0xc));
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                    *)this);
  return;
}


