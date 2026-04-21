// Original: ObjectTemplateManager
// Cleaned: ObjectTemplateManager
// Address: 0x081DC330


/* dice::ref2::world::ObjectTemplateManager::ObjectTemplateManager() */

void __thiscall
dice::ref2::world::ObjectTemplateManager::ObjectTemplateManager(ObjectTemplateManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  StringHashNoCaseHashFunc local_1d [17];
  
  *(undefined ***)this = &PTR_addRef_086d2868;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar2;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  *(undefined4 *)(this + 0x14) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x14) = puVar2;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IObjectTemplate_const*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x24) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x24) + 4) = *(int *)(this + 0x24);
  *(undefined4 *)(this + 0x28) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x28) = puVar2;
  *(undefined4 *)(this + 0x2c) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
  *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
  iVar1 = *(int *)(this + 0x28);
  *(int *)(iVar1 + 0xc) = iVar1;
  local_1d[0] = SUB41(iVar1,0);
  Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>::
  Hash((Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
        *)(this + 0x34),local_1d,0xbc3);
  *(undefined4 *)(this + 0x40) = 0;
  return;
}

