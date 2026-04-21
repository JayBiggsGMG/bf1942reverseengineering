/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::unregisterThread
 * Entry: 003a466c
 * Naming: semantic
 */


/* dice::ref2::Profiler::unregisterThread(unsigned int) */

ulong __thiscall dice::ref2::Profiler::unregisterThread(Profiler *this,uint param_1)

{
  ulong uVar1;
  uint uStack0000001c;
  
  uStack0000001c = param_1;
  uVar1 = std::
          __tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
          ::erase_one<unsigned_int>
                    ((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                      *)(this + 0x1520),&stack0x0000001c);
  return uVar1;
}


