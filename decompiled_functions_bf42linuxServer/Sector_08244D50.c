// Original: ~Sector
// Cleaned: Sector
// Address: 0x08244D50


/* dice::ref2::world::Sector::~Sector() */

void __thiscall dice::ref2::world::Sector::~Sector(Sector *this)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(this + 0x14);
  *(undefined ***)this = &PTR_addRef_086d96e8;
  puVar3 = *(undefined4 **)(this + 0x18);
  if (puVar2 != puVar3) {
    do {
      piVar1 = (int *)*puVar2;
      if (piVar1 != (int *)0x0) {
        if (piVar1[1] != 0) {
          std::
          _Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
          ::_M_erase(*(_Rb_tree_node **)(*piVar1 + 4));
          *(int *)(*piVar1 + 8) = *piVar1;
          *(undefined4 *)(*piVar1 + 4) = 0;
          *(int *)(*piVar1 + 0xc) = *piVar1;
          piVar1[1] = 0;
        }
        std::
        __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IPortalEventCallback*>,std::__default_alloc_template<true,0>>
        ::deallocate((_Rb_tree_node *)*piVar1,1);
        operator_delete(piVar1);
        puVar3 = *(undefined4 **)(this + 0x18);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar3);
  }
  std::
  __simple_alloc<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::__default_alloc_template<true,0>>
  ::deallocate(*(set ***)(this + 0x14),*(int *)(this + 0x1c) - (int)*(set ***)(this + 0x14) >> 2);
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
    ::_M_erase((_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
                *)(this + 8),*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d9728;
  operator_delete(this);
  return;
}

