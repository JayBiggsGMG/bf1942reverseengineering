/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>::erase_at_end
 * Entry: 0084afa8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
     ::erase_at_end(int *param_1,int param_2)

{
  __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
  *this;
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0x10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = (__vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
            *)(iVar1 + -0xc);
    iVar1 = iVar1 + -0x10;
    __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
    ::~__vec_deleter(this);
  }
  return;
}


