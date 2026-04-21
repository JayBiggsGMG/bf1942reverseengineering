// Original: _Vector_base
// Cleaned: base
// Address: 0x08439030


/* std::_Vector_base<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> >::_Vector_base(unsigned int,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> const&) */

void std::
     _Vector_base<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
     ::_Vector_base(uint param_1,allocator *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (param_2 != (allocator *)0x0) {
    iVar1 = __default_alloc_template<true,0>::allocate((int)param_2 << 4);
  }
  *(int *)param_1 = iVar1;
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1 + (int)param_2 * 0x10;
  return;
}

