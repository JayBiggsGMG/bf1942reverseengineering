// Original: ObjectiveManager
// Cleaned: ObjectiveManager
// Address: 0x08318B20


/* dice::ref2::world::ObjectiveManager::ObjectiveManager() */

void __thiscall dice::ref2::world::ObjectiveManager::ObjectiveManager(ObjectiveManager *this)

{
  undefined4 *puVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x18) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::world::ObjectSpawner*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x18) = puVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x18) + 4) = 0;
  *(int *)(*(int *)(this + 0x18) + 8) = *(int *)(this + 0x18);
  *(int *)(*(int *)(this + 0x18) + 0xc) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (ObjectiveManager)0x0;
  this[0x29] = (ObjectiveManager)0x1;
  return;
}

