// Original: ~PortalPassing
// Cleaned: PortalPassing
// Address: 0x082446A0


/* dice::ref2::world::PortalPassing::~PortalPassing() */

void __thiscall dice::ref2::world::PortalPassing::~PortalPassing(PortalPassing *this)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(this + 0x18);
  *(undefined ***)this = &PTR_addRef_086d96a8;
  puVar3 = *(undefined4 **)(this + 0x1c);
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
        puVar3 = *(undefined4 **)(this + 0x1c);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar3);
  }
  std::
  __simple_alloc<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::__default_alloc_template<true,0>>
  ::deallocate(*(set ***)(this + 0x18),*(int *)(this + 0x20) - (int)*(set ***)(this + 0x18) >> 2);
  operator_delete(this);
  return;
}

