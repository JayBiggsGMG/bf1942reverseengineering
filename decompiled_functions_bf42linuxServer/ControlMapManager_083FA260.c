// Original: ControlMapManager
// Cleaned: ControlMapManager
// Address: 0x083FA260


/* dice::ref2::io::ControlMapManager::ControlMapManager() */

void __thiscall dice::ref2::io::ControlMapManager::ControlMapManager(ControlMapManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  StringHashFunc local_1d [17];
  
  *(undefined ***)this = &PTR_addRef_086f6fc8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::IControlMap*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar2;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  iVar1 = *(int *)(this + 8);
  *(int *)(iVar1 + 0xc) = iVar1;
  *(undefined4 *)(this + 0x14) = 0;
  local_1d[0] = SUB41(iVar1,0);
  Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>::Hash
            ((Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc> *)
             (this + 0x18),local_1d,0xbc3);
  *(undefined4 *)(this + 0x24) = 0;
  return;
}

