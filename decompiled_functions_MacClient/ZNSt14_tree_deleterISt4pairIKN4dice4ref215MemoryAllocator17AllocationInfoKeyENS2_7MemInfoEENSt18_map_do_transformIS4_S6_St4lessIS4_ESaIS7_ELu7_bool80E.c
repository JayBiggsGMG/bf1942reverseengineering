/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EEaSERKSP_
 * Entry: 00880278
 * Naming: semantic
 */


ulonglong __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EEaSERKSP_
                    (ulonglong param_1,ulonglong param_2)

{
  if ((param_1 & 0xffffffff) != (param_2 & 0xffffffff)) {
    std::
    __tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
    ::clear((__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
             *)param_1);
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4copyERKSP_
              (param_1,param_2);
  }
  return param_1;
}


