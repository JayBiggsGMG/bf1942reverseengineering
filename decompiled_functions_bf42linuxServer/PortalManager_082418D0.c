// Original: PortalManager
// Cleaned: PortalManager
// Address: 0x082418D0


/* dice::ref2::world::PortalManager::PortalManager() */

void __thiscall dice::ref2::world::PortalManager::PortalManager(PortalManager *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_34;
  int *local_30 [8];
  
  *(undefined ***)this = &PTR_addRef_086d95c8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  this[0x14] = (PortalManager)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x18) = puVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
  *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
  *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x30] = (PortalManager)0x0;
  *(undefined4 *)(this + 0x34) = 0;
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
    puVar1 = *(undefined4 **)(this + 0x28);
    local_30[0] = piVar2;
    if (puVar1 == *(undefined4 **)(this + 0x2c)) {
      std::
      vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
      ::_M_insert_aux((vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
                       *)(this + 0x24),*(undefined4 *)(this + 0x28),local_30,piVar2);
    }
    else {
      iVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar2;
        iVar3 = *(int *)(this + 0x28);
      }
      *(int *)(this + 0x28) = iVar3 + 4;
    }
    local_34 = local_34 + -1;
  } while (-1 < local_34);
  return;
}

