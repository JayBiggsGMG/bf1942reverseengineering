// Original: ~_Rb_tree
// Cleaned: Rb
// Address: 0x08608D70


/* std::_Rb_tree<dice::ref2::world::IObjectTemplate const*,
   std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >*>,
   std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >*> >,
   std::less<dice::ref2::world::IObjectTemplate const*>,
   std::allocator<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >*> > >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>>
::~_Rb_tree(_Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>*>>>
            *this)

{
  if (*(int *)(this + 4) != 0) {
    _M_erase(this,*(_Rb_tree_node **)(*(int *)this + 4));
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  __default_alloc_template<true,0>::deallocate(*(void **)this,0x18);
  return;
}

