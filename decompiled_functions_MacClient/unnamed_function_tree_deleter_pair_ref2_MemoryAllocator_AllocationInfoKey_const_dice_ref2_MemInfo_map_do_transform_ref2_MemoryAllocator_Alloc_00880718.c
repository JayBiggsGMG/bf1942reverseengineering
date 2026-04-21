/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>::clear
 * Entry: 00880718
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo>, std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,
   dice::ref2::MemInfo, std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> > >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
::clear(__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
      **)(this + 8) = this + 4;
  }
  return;
}


