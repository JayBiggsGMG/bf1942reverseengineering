/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::ObjectManager
 * Entry: 001a0e64
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::ObjectManager() */

void __thiscall dice::ref2::world::ObjectManager::ObjectManager(ObjectManager *this)

{
  longlong lVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_2e0 [4];
  uint local_2dc;
  uint local_2d8;
  uint local_2d4;
  uint local_2d0;
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  Debug aDStack_290 [32];
  ostream aoStack_270 [120];
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  lVar1 = (longlong)(int)this;
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00968c74;
  *(undefined **)this = &DAT_00968b50;
  *(undefined ***)this = &PTR_addRef_0090d278;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  local_2e0[0] = 0;
  *(undefined4 *)(this + 0x24) = 0xbc3;
  *(undefined1 **)(this + 0x28) = local_2e0;
  pvVar2 = operator_new__(0x2f0c);
  *(void **)(this + 0x20) = pvVar2;
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x24); uVar4 = uVar4 + 1) {
    *(undefined4 *)(*(int *)(this + 0x20) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  this[0x2c] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(ObjectManager **)(this + 0x44) = this + 0x40;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(ObjectManager **)(this + 0x50) = this + 0x4c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(ObjectManager **)(this + 0x5c) = this + 0x58;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(ObjectManager **)(this + 0x68) = this + 100;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(ObjectManager **)(this + 0x74) = this + 0x70;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x90] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(ObjectManager **)(this + 0x9c) = this + 0x98;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(ObjectManager **)(this + 0xa8) = this + 0xa4;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(ObjectManager **)(this + 0xb4) = this + 0xb0;
  *(int *)(this + 0xb8) = (int)(lVar1 + 0xbc);
  ___cxa_vec_ctor(lVar1 + 0xbc,2,0xc,
                  std::
                  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                  vector,std::
                         vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         ::~vector);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(ObjectManager **)(this + 0x10c) = this + 0x108;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(ObjectManager **)(this + 0x118) = this + 0x114;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(ObjectManager **)(this + 0x124) = this + 0x120;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(ObjectManager **)(this + 0x130) = this + 300;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x134));
  *(float *)(this + 0x140) = 0.0;
  std::
  __list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
  ::__list_deleter((__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
                    *)(this + 0x144));
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  iVar3 = (**(code **)(*classManager + 0x28))(classManager,&DAT_0000c357,&DAT_0000c355,0);
  *(int *)(this + 0x10) = iVar3;
  if (iVar3 == 0) {
    std::string::string(asStack_2cc,"");
    std::string::string(asStack_2c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_290,4,asStack_2cc,0,asStack_2c0);
    std::operator<<(aoStack_270,"can\'t create static culler");
    Debug::~Debug(aDStack_290);
    std::string::~string(asStack_2c0);
    std::string::~string(asStack_2cc);
  }
  iVar3 = (**(code **)(*classManager + 0x28))(classManager,&DAT_0000c356,&DAT_0000c355,0);
  *(int *)(this + 8) = iVar3;
  if (iVar3 == 0) {
    std::string::string(asStack_2b4,"");
    std::string::string(asStack_2c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_2b4,0,asStack_2c0);
    std::operator<<(aoStack_1d8,"can\'t create dynamic culler");
    Debug::~Debug(aDStack_1f8);
    std::string::~string(asStack_2c0);
    std::string::~string(asStack_2b4);
  }
  iVar3 = (**(code **)(*classManager + 0x28))(classManager,&DAT_0000c357,&DAT_0000c355,0);
  *(int *)(this + 0x14) = iVar3;
  if (iVar3 == 0) {
    std::string::string(asStack_2a8,"");
    std::string::string(asStack_2c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_2a8,0,asStack_2c0);
    std::operator<<(aoStack_140,"can\'t create noCollisionCuller culler");
    Debug::~Debug(aDStack_160);
    std::string::~string(asStack_2c0);
    std::string::~string(asStack_2a8);
  }
  iVar3 = (**(code **)(*classManager + 0x28))(classManager,&DAT_0000c356,&DAT_0000c355,0);
  *(int *)(this + 0x18) = iVar3;
  if (iVar3 == 0) {
    std::string::string(asStack_29c,"");
    std::string::string(asStack_2c0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_29c,0,asStack_2c0);
    std::operator<<(aoStack_a8,"can\'t create dynamic culler");
    Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_2c0);
    std::string::~string(asStack_29c);
  }
  if (*(uint *)(this + 0x158) < 0x80) {
    local_2dc = local_2dc & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (lVar1 + 0x150,0x80,local_2dc);
  }
  if (*(uint *)(this + 0x8c) < 0x200) {
    local_2d8 = local_2d8 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (lVar1 + 0x84,0x200,local_2d8);
  }
  if (*(uint *)(this + 0x38) < 0x40) {
    local_2d4 = local_2d4 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (lVar1 + 0x30,0x40,local_2d4);
  }
  if (*(uint *)(this + 0x80) < 0x80) {
    local_2d0 = local_2d0 & 0xffffff;
    std::
    __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::reallocate_copy(lVar1 + 0x78,0x80,local_2d0);
  }
  return;
}


