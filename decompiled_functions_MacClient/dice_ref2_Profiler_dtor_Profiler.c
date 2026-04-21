/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::~Profiler
 * Entry: 00880ee0
 * Naming: semantic
 */


/* dice::ref2::Profiler::~Profiler() */

void __thiscall dice::ref2::Profiler::~Profiler(Profiler *this)

{
  std::
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                     *)(this + 0x1520));
  std::string::~string((string *)(this + 0x14d4));
  ___cxa_vec_cleanup((longlong)(int)this + 0x440,0x100,0x10,TimerInfo::~TimerInfo);
  Timer::~Timer((Timer *)this);
  return;
}


