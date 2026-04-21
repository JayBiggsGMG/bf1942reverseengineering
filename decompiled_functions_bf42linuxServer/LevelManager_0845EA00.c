// Original: LevelManager
// Cleaned: LevelManager
// Address: 0x0845EA00


/* dice::bf::menu::LevelManager::LevelManager() */

void __thiscall dice::bf::menu::LevelManager::LevelManager(LevelManager *this)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::menu::Level*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::menu::Level*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  levelManager = this;
  return;
}

