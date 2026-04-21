// Original: __destroy_aux<dice::ref2::io::NetworkManager::DescDescriptor*>
// Cleaned: NetworkManager::DescDescriptor
// Address: 0x08438DC0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__destroy_aux<dice::ref2::io::NetworkManager::DescDescriptor*>(dice::ref2::io::NetworkManager::DescDescriptor*,
   dice::ref2::io::NetworkManager::DescDescriptor*, __false_type) */

void std::__destroy_aux<dice::ref2::io::NetworkManager::DescDescriptor*>(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    __destroy_aux<std::vector<int,std::allocator<int>>*>
              (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0);
    __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>::
    deallocate(*(vector **)(param_1 + 4),
               (*(int *)(param_1 + 0xc) - (int)*(vector **)(param_1 + 4) >> 2) * -0x55555555);
  }
  return;
}

