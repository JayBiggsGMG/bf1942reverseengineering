/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice4ref22io14NetworkManager14DescDescriptorESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
 * Entry: 0084a26c
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice4ref22io14NetworkManager14DescDescriptorESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
               (__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint local_30;
  
  uVar1 = (int)param_3 - (int)param_2;
  lVar2 = (longlong)((int)uVar1 >> 4) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 0xf) != 0);
  if (lVar2 != 0) {
    std::
    __vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
    ::allocate(param_1,(ulong)lVar2);
    puVar3 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 4) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        local_30 = local_30 & 0xffffff;
        std::
        __vec_deleter<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
        ::init<std::vector<int,std::allocator<int>>const*>
                  (puVar3 + 1,(ulonglong)(uint)param_2[1],
                   (ulonglong)(uint)param_2[1] + (ulonglong)(uint)param_2[2] * 0xc,local_30);
      }
      puVar3 = puVar3 + 4;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


