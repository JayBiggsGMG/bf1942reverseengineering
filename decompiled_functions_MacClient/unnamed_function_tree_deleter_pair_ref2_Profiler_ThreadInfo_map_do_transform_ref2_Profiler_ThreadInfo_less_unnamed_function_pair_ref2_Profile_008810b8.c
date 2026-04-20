/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>::erase_one<unsigned_int>
 * Entry: 008810b8
 * Naming: semantic
 */


/* unsigned long std::__tree_deleter<std::pair<unsigned int const,
   dice::ref2::Profiler::ThreadInfo>, std::__map_do_transform<unsigned int,
   dice::ref2::Profiler::ThreadInfo, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, dice::ref2::Profiler::ThreadInfo> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo> >
   >::erase_one<unsigned int>(unsigned int const&) */

ulong __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
::erase_one<unsigned_int>
          (__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
           *this,uint *param_1)

{
  bool bVar1;
  longlong lVar2;
  uint local_20 [8];
  
  lVar2 = (longlong)(int)this;
  __ZNKSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4findIjEENSO_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,lVar2,param_1);
  bVar1 = (ulonglong)local_20[0] != (lVar2 + 4U & 0xffffffff);
  if (bVar1) {
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref28Profiler10ThreadInfoEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE5eraseENSO_18__generic_iteratorILu7__bool81EEE
              (lVar2);
  }
  return (ulong)bVar1;
}


