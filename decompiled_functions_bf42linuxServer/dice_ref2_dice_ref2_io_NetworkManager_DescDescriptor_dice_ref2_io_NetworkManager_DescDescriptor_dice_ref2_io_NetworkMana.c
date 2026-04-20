// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>>
// Cleaned: NetworkManager::DescDescriptor
// Address: 0x08438120


/* __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  vector *pvVar3;
  int iVar4;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      iVar4 = (int)(param_2[2] - param_2[1]) >> 2;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      iVar2 = __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
              ::allocate(iVar4 * -0x55555555);
      puVar1[1] = iVar2;
      puVar1[2] = iVar2;
      puVar1[3] = iVar2 + iVar4 * 4;
      pvVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                         (param_2[1],param_2[2],iVar2,0);
      puVar1[2] = pvVar3;
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x10;
  }
  return param_1;
}

