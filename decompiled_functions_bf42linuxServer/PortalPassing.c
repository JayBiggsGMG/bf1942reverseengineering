// Original: PortalPassing
// Cleaned: PortalPassing
// Address: 0x08244380


/* dice::ref2::world::PortalPassing::PortalPassing(dice::ref2::Vec3 const&,
   dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PortalPassing::PortalPassing(PortalPassing *this,Vec3 *param_1,IObject *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int local_34;
  int *local_30 [8];
  
  *(undefined ***)this = &PTR_addRef_086d96a8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 8);
  *(IObject **)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  local_34 = 1;
  do {
    piVar2 = operator_new(0xc);
    *piVar2 = 0;
    uVar4 = std::__default_alloc_template<true,0>::allocate(0x14);
    piVar2[1] = 0;
    *piVar2 = (int)(undefined4 *)uVar4;
    *(undefined4 *)uVar4 = 0;
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(int *)(*piVar2 + 8) = *piVar2;
    *(int *)(*piVar2 + 0xc) = *piVar2;
    puVar1 = *(undefined4 **)(this + 0x1c);
    local_30[0] = piVar2;
    if (puVar1 == *(undefined4 **)(this + 0x20)) {
      std::
      vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
      ::_M_insert_aux((vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
                       *)(this + 0x18),*(undefined4 *)(this + 0x1c),local_30,
                      (int)((ulonglong)uVar4 >> 0x20));
    }
    else {
      iVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar2;
        iVar3 = *(int *)(this + 0x1c);
      }
      *(int *)(this + 0x1c) = iVar3 + 4;
    }
    local_34 = local_34 + -1;
  } while (-1 < local_34);
  return;
}

