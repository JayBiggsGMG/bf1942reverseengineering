// Original: ~_Rb_tree
// Cleaned: Rb
// Address: 0x083AFB00


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock>,
   std::_Select1st<std::pair<unsigned int const, dice::ref2::geom::StandardMeshBlock> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   dice::ref2::geom::StandardMeshBlock> > >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
::~_Rb_tree(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
            *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(this,*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  __default_alloc_template<true,0>::deallocate(*(void **)this,0x48);
  return;
}

