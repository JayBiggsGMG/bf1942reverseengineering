// Original: ~_Rb_tree
// Cleaned: Rb
// Address: 0x083D0730


/* std::_Rb_tree<dice::ref2::geom::(anonymous namespace)::EdgeDef,
   std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const, std::vector<std::pair<unsigned
   int, unsigned int>, std::allocator<std::pair<unsigned int, unsigned int> > >*>,
   std::_Select1st<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> >, std::less<dice::ref2::geom::(anonymous namespace)::EdgeDef>,
   std::allocator<std::pair<dice::ref2::geom::(anonymous namespace)::EdgeDef const,
   std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >*> > >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
::~_Rb_tree(_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
            *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(this,*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  __default_alloc_template<true,0>::deallocate(*(void **)this,0x1c);
  return;
}

