// Original: ResourceManager
// Cleaned: ResourceManager
// Address: 0x084442C0


/* dice::ref2::io::ResourceManager::ResourceManager() */

void __thiscall dice::ref2::io::ResourceManager::ResourceManager(ResourceManager *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR_addRef_086f9e48;
  *(undefined ***)(this + 4) = &PTR_addRef_086f9e9c;
  *(undefined4 *)(this + 8) = 1;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::io::ResourceInfo>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x10) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x10) = puVar2;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x38] = (ResourceManager)0x0;
  *(undefined4 *)(this + 0x34) = 51200000;
  return;
}

