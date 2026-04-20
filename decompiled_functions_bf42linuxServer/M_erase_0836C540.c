// Original: _M_erase
// Cleaned: M::erase
// Address: 0x0836C540


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo>,
   std::_Select1st<std::pair<unsigned int const, dice::ref2::Profiler::ThreadInfo> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::Profiler::ThreadInfo> > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const,
   dice::ref2::Profiler::ThreadInfo> >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    string::~string((string *)(param_1 + 0x18));
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::__default_alloc_template<true,0>>
    ::deallocate(param_1,1);
    param_1 = p_Var1;
  }
  return;
}

