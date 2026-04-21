// Original: AIStrategicObjectManager
// Cleaned: AIStrategicObjectManager
// Address: 0x0864C1B0


/* dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::AIStrategicObjectManager(AIStrategicObjectManager *this)

{
  void *__dest;
  void *__src;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar1;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar2;
  string *psVar3;
  string *psVar4;
  undefined4 *puVar5;
  string *this_00;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *this_01
  ;
  int iVar6;
  undefined4 local_40;
  undefined1 *local_3c [4];
  undefined4 local_2c;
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
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x20) = puVar5;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x2c) = puVar5;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x3c) = 0;
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x3c) = puVar5;
  *(undefined4 *)(this + 0x40) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
  *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
  *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x54] = (AIStrategicObjectManager)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x1c);
  *(undefined4 **)(this + 0x58) = puVar5;
  *(undefined4 *)(this + 0x5c) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x58) + 4) = 0;
  *(int *)(*(int *)(this + 0x58) + 8) = *(int *)(this + 0x58);
  local_40 = 0;
  *(int *)(*(int *)(this + 0x58) + 0xc) = *(int *)(this + 0x58);
  __dest = *(void **)(this + 4);
  if (*(int *)(this + 8) - (int)__dest >> 2 == 0) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
                    *)(this + 4),*(undefined4 *)(this + 8),0,&local_40);
  }
  else {
    __src = *(void **)(this + 8);
    memmove(__dest,__src,0);
    *(uint *)(this + 8) = *(int *)(this + 8) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar1 = *(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
             **)(this + 0x10);
  iVar6 = *(int *)(this + 0x14) - (int)pvVar1 >> 2;
  if (iVar6 * -0x55555555 == 0) {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::_M_fill_insert((vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(undefined4 *)(this + 0x14),iVar6 * 0x55555555,&local_2c);
  }
  else {
    iVar6 = *(int *)(this + 0x14);
    pvVar2 = *(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
               **)(this + 0x14);
    for (this_01 = pvVar1; this_01 != pvVar2; this_01 = this_01 + 0xc) {
      std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
      ::~vector(this_01);
    }
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + (iVar6 - (int)pvVar1 >> 2) * -4;
  }
  std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
  ~vector((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)&local_2c);
  m_instance = this;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x20);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_3c[0] = &DAT_0871273c;
  psVar3 = *(string **)(this + 0x48);
  if (*(int *)(this + 0x4c) - (int)psVar3 >> 2 == 0) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),0,local_3c);
  }
  else {
    iVar6 = *(int *)(this + 0x4c);
    psVar4 = *(string **)(this + 0x4c);
    for (this_00 = psVar3; this_00 != psVar4; this_00 = this_00 + 4) {
      std::string::~string(this_00);
    }
    *(uint *)(this + 0x4c) = *(int *)(this + 0x4c) - (iVar6 - (int)psVar3 & 0xfffffffcU);
  }
  std::string::~string((string *)local_3c);
  return;
}

