// Original: close
// Cleaned: close
// Address: 0x08368D00


/* dice::ref2::Module::close() */

int dice::ref2::Module::close(int __fd)

{
  Timer *this;
  Timer *this_00;
  
  this = profiler;
  if (profiler != (Timer *)0x0) {
    if (*(int *)(profiler + 0xd1c) != 0) {
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
      ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
                  *)(profiler + 0xd18),*(_Rb_tree_node **)(*(int *)(profiler + 0xd18) + 4));
      *(int *)(*(int *)(this + 0xd18) + 8) = *(int *)(this + 0xd18);
      *(undefined4 *)(*(int *)(this + 0xd18) + 4) = 0;
      *(int *)(*(int *)(this + 0xd18) + 0xc) = *(int *)(this + 0xd18);
      *(undefined4 *)(this + 0xd1c) = 0;
    }
    std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xd18),0x5c);
    std::string::~string((string *)(this + 0xcd4));
    if (this != (Timer *)0xfffffbc0) {
      this_00 = this + 0xc40;
      while (this + 0x440 != this_00) {
        this_00 = this_00 + -8;
        std::string::~string((string *)this_00);
      }
    }
    Profiler::Timer::~Timer(this);
    operator_delete(this);
    profiler = (Timer *)0x0;
  }
  ConsoleObjects::unregisterConsoleObjects((list *)mainConsoleObjects);
  return 1;
}

