// Original: AIStrategicObjectManager
// Cleaned: AIStrategicObjectManager
// Address: 0x0864C500


/* dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager(AIStrategicObjectManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_50 [8];
  undefined1 local_30 [4];
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  *(undefined ***)this = &PTR__AIStrategicObjectManager_08710a90;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x1c] = (AIStrategicObjectManager)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::AIStrategicArea*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x20) = puVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x2c) = puVar1;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x3c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x3c) = puVar1;
  *(undefined4 *)(this + 0x40) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
  *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
  *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x54] = (AIStrategicObjectManager)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::pair<float,std::string>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x58) = puVar1;
  *(undefined4 *)(this + 0x5c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x58) + 4) = 0;
  *(int *)(*(int *)(this + 0x58) + 8) = *(int *)(this + 0x58);
  local_50[0] = 0;
  *(int *)(*(int *)(this + 0x58) + 0xc) = *(int *)(this + 0x58);
  if (*(int *)(this + 8) - *(int *)(this + 4) >> 2 == 0) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),*(undefined4 *)(this + 8),0,local_50);
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_30,(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),*(int *)(this + 4),*(undefined4 *)(this + 8));
  }
  local_2c = (undefined1 *)0x0;
  local_28 = 0;
  local_24 = 0;
  iVar2 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
  if (iVar2 * -0x55555555 == 0) {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::_M_fill_insert((vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(undefined4 *)(this + 0x14),iVar2 * 0x55555555,
                     (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                      *)&local_2c);
  }
  else {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::erase(local_30,(vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(int *)(this + 0x10),*(undefined4 *)(this + 0x14));
  }
  std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
  ~vector((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)&local_2c);
  m_instance = this;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x20);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  if (*(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2 == 0) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),0,
               (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                *)&local_2c);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_30,(vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(int *)(this + 0x48),*(undefined4 *)(this + 0x4c));
  }
  std::string::~string((string *)&local_2c);
  return;
}

