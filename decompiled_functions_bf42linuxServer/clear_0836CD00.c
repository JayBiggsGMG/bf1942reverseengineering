// Original: clear
// Cleaned: clear
// Address: 0x0836CD00


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo>,
   std::_Select1st<std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::Profiler::ThreadInfo> > >::clear() */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
::clear(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(this,*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

