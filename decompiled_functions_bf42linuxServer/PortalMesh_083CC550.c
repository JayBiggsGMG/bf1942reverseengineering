// Original: ~PortalMesh
// Cleaned: PortalMesh
// Address: 0x083CC550


/* dice::ref2::geom::PortalMesh::~PortalMesh() */

void __thiscall dice::ref2::geom::PortalMesh::~PortalMesh(PortalMesh *this)

{
  _Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
  *this_00;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *pvVar1;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this_01;
  
  this_00 = *(_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
              **)(this + 0x10);
  *(undefined ***)this = &PTR_addRef_086f5a08;
  *(undefined ***)(this + 4) = &PTR_addRef_086f5a48;
  *(undefined ***)(this + 8) = &PTR_addRef_086f5a60;
  if (this_00 !=
      (_Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
       *)0x0) {
    if (*(int *)(this_00 + 0x2c) != 0) {
      std::__simple_alloc<unsigned_long,std::__default_alloc_template<true,0>>::deallocate
                (*(ulong **)(this_00 + 0x2c),
                 *(int *)(this_00 + 0x3c) - *(int *)(this_00 + 0x2c) >> 2);
    }
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
              ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this_00 + 0x20));
    std::
    vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
    ::~vector((vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>
               *)(this_00 + 0x14));
    std::
    _Rb_tree<dice::ref2::geom::(anonymous_namespace)::EdgeDef,std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>,std::_Select1st<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>,std::less<dice::ref2::geom::(anonymous_namespace)::EdgeDef>,std::allocator<std::pair<dice::ref2::geom::(anonymous_namespace)::EdgeDef_const,std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>*>>>
    ::~_Rb_tree(this_00);
    operator_delete(this_00);
  }
  pvVar1 = *(vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> **)(this + 0x80);
  for (this_01 = *(vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> **)(this + 0x7c);
      this_01 != pvVar1; this_01 = this_01 + 0xc) {
    std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(this_01);
  }
  std::
  __simple_alloc<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(vector **)(this + 0x7c),
               (*(int *)(this + 0x84) - (int)*(vector **)(this + 0x7c) >> 2) * -0x55555555);
  Bsp::~Bsp((Bsp *)(this + 0x14));
  operator_delete(this);
  return;
}

