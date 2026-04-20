/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>::push_back
 * Entry: 0084a5f0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>
   >::push_back(dice::ref2::io::NetworkManager::DescDescriptor const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_20;
  uint local_1c;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar3 = (undefined4 *)(*param_1 + param_1[1] * 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[2];
      *puVar3 = *param_2;
      uVar2 = param_2[1];
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      local_1c = (uint)local_1c._1_3_;
      __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
      ::init<std::vector<int,std::allocator<int>>const*>
                (puVar3 + 1,(ulonglong)uVar2,(ulonglong)uVar2 + (ulonglong)uVar1 * 0xc,local_1c);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


