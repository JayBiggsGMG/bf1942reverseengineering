// Original: ~_List_base
// Cleaned: base
// Address: 0x08563290


/* std::_List_base<dice::bf::ai::PrettyPrinter::Node*,
   std::allocator<dice::bf::ai::PrettyPrinter::Node*> >::~_List_base() */

void __thiscall
std::
_List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>::
~_List_base(_List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
            *this)

{
  clear(this);
  __default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}

