// Original: clear
// Cleaned: clear
// Address: 0x08060760


/* std::_Rb_tree<std::string, std::string, std::_Identity<std::string >, std::less<std::string >,
   std::allocator<std::string > >::clear() */

void __thiscall
std::
_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
::clear(_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

