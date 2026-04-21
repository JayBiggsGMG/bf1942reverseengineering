// Original: Sector
// Cleaned: Sector
// Address: 0x08244A50


/* dice::ref2::world::Sector::Sector() */

void __thiscall dice::ref2::world::Sector::Sector(Sector *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_34;
  int *local_30 [8];
  
  *(undefined ***)this = &PTR_addRef_086d96e8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  local_34 = 1;
  do {
    piVar2 = operator_new(0xc);
    *piVar2 = 0;
    puVar1 = (undefined4 *)
             std::
             __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IPortalEventCallback*>,std::__default_alloc_template<true,0>>
             ::allocate(1);
    piVar2[1] = 0;
    *piVar2 = (int)puVar1;
    *puVar1 = 0;
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(int *)(*piVar2 + 8) = *piVar2;
    *(int *)(*piVar2 + 0xc) = *piVar2;
    puVar1 = *(undefined4 **)(this + 0x18);
    local_30[0] = piVar2;
    if (puVar1 == *(undefined4 **)(this + 0x1c)) {
      std::
      vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
      ::_M_insert_aux((vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
                       *)(this + 0x14),*(undefined4 *)(this + 0x18),local_30,piVar2);
    }
    else {
      iVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar2;
        iVar3 = *(int *)(this + 0x18);
      }
      *(int *)(this + 0x18) = iVar3 + 4;
    }
    local_34 = local_34 + -1;
  } while (-1 < local_34);
  return;
}

