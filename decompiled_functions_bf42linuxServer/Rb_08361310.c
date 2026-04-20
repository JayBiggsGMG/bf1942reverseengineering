// Original: ~_Rb_tree
// Cleaned: Rb
// Address: 0x08361310


/* std::_Rb_tree<std::string, std::pair<std::string const, dice::ref2::ConsoleObject*>,
   std::_Select1st<std::pair<std::string const, dice::ref2::ConsoleObject*> >,
   dice::ref2::NoCaseStringCompare, std::allocator<std::pair<std::string const,
   dice::ref2::ConsoleObject*> > >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
::~_Rb_tree(_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
            *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  __default_alloc_template<true,0>::deallocate(*(void **)this,0x18);
  return;
}

