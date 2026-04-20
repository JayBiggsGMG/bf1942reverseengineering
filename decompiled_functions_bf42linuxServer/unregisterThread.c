// Original: unregisterThread
// Cleaned: unregisterThread
// Address: 0x083797F0


/* dice::ref2::Profiler::unregisterThread(unsigned int) */

void dice::ref2::Profiler::unregisterThread(uint param_1)

{
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
  ::erase((uint *)(param_1 + 0xd18));
  return;
}

