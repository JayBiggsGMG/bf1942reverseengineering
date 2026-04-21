// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
// Cleaned: NetworkManager::DescDescriptor
// Address: 0x084372C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::NetworkManager::DescDescriptor*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor
   const*, std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   dice::ref2::io::NetworkManager::DescDescriptor*>(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor
   const*, std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor const*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   dice::ref2::io::NetworkManager::DescDescriptor*, __false_type) */

DescDescriptor *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
          (undefined4 *param_1,undefined4 *param_2,DescDescriptor *param_3)

{
  int iVar1;
  vector *pvVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (DescDescriptor *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      iVar3 = (int)(param_1[2] - param_1[1]) >> 2;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0xc) = 0;
      iVar1 = __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
              ::allocate(iVar3 * -0x55555555);
      *(int *)(param_3 + 4) = iVar1;
      *(int *)(param_3 + 8) = iVar1;
      *(int *)(param_3 + 0xc) = iVar1 + iVar3 * 4;
      pvVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                         (param_1[1],param_1[2],iVar1,0);
      *(vector **)(param_3 + 8) = pvVar2;
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

