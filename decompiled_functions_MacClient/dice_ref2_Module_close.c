/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Module::close
 * Entry: 00395f60
 * Naming: semantic
 */


/* dice::ref2::Module::close() */

undefined8 dice::ref2::Module::close(void)

{
  Timer *this;
  ulonglong uVar1;
  
  this = profiler;
  uVar1 = ZEXT48(profiler);
  if (uVar1 != 0) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::__map_do_transform<unsigned_int,dice::ref2::Profiler::ThreadInfo,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                       *)(profiler + 0x1520));
    std::string::~string((string *)(this + 0x14d4));
    ___cxa_vec_cleanup(uVar1 + 0x440,0x100,0x10,Profiler::TimerInfo::~TimerInfo);
    Profiler::Timer::~Timer(this);
    operator_delete(this);
    profiler = (Timer *)0x0;
  }
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


