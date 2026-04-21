// Original: BFPlayer
// Cleaned: BFPlayer
// Address: 0x08058110


/* dice::bf::BFPlayer::BFPlayer() */

void __thiscall dice::bf::BFPlayer::BFPlayer(BFPlayer *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ActionBuffer *this_00;
  undefined4 extraout_ECX;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  uVar3 = ref2::world::NetworkableBase::g_memBlockSize;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086bb148;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086bb1b0;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086bb108;
  this[0x24] = (BFPlayer)(0x34 < uVar3);
  this[0x14] = (BFPlayer)0x1;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  this[0x1c] = (BFPlayer)0x1;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x25] = (BFPlayer)0x1;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined ***)(this + 8) = &PTR_addRef_086bb0c4;
  *(undefined ***)this = &PTR_addRef_086bb028;
  *(undefined ***)(this + 4) = &PTR_addRef_086bb0ac;
  *(undefined4 *)(this + 0x3c) = 1;
  *(undefined4 *)(this + 0x40) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x44) = &DAT_0871273c;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x60) = &DAT_0871273c;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  this[0x78] = (BFPlayer)0x0;
  this[0x79] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0xc0f869f0;
  *(undefined4 *)(this + 0x8c) = 0xbf800000;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0xc7c34f80;
  this[0x9c] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc4) = puVar4;
  *(undefined4 *)(this + 200) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xc4) + 4) = 0;
  *(int *)(*(int *)(this + 0xc4) + 8) = *(int *)(this + 0xc4);
  *(int *)(*(int *)(this + 0xc4) + 0xc) = *(int *)(this + 0xc4);
  *(undefined4 *)(this + 0xd0) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xd0) = puVar4;
  *(undefined4 *)(this + 0xd4) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xd0) + 4) = 0;
  *(int *)(*(int *)(this + 0xd0) + 8) = *(int *)(this + 0xd0);
  *(int *)(*(int *)(this + 0xd0) + 0xc) = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xdc) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xdc) = puVar4;
  *(undefined4 *)(this + 0xe0) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xdc) + 4) = 0;
  *(int *)(*(int *)(this + 0xdc) + 8) = *(int *)(this + 0xdc);
  *(int *)(*(int *)(this + 0xdc) + 0xc) = *(int *)(this + 0xdc);
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x118) = puVar4;
  *(undefined4 *)(this + 0x11c) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x118) + 4) = 0;
  *(int *)(*(int *)(this + 0x118) + 8) = *(int *)(this + 0x118);
  *(int *)(*(int *)(this + 0x118) + 0xc) = *(int *)(this + 0x118);
  *(undefined4 *)(this + 0x124) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x124) = puVar4;
  *(undefined4 *)(this + 0x128) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x124) + 4) = 0;
  *(int *)(*(int *)(this + 0x124) + 8) = *(int *)(this + 0x124);
  *(int *)(*(int *)(this + 0x124) + 0xc) = *(int *)(this + 0x124);
  *(undefined4 *)(this + 0x130) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x130) = puVar4;
  *(undefined4 *)(this + 0x134) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x130) + 4) = 0;
  *(int *)(*(int *)(this + 0x130) + 8) = *(int *)(this + 0x130);
  *(int *)(*(int *)(this + 0x130) + 0xc) = *(int *)(this + 0x130);
  this[0x13c] = (BFPlayer)0x0;
  uVar5 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPlayerObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x140) = uVar5;
  *(undefined4 *)uVar5 = uVar5;
  *(int *)(*(int *)(this + 0x140) + 4) = *(int *)(this + 0x140);
  *(undefined4 *)(this + 0x144) = 0;
  this[0x148] = (BFPlayer)0x0;
  this[0x149] = (BFPlayer)0x0;
  this[0x14a] = (BFPlayer)0x0;
  this[0x14b] = (BFPlayer)0x0;
  this[0x14c] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0xbff00000;
  this[0x158] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0xbff00000;
  this[0x164] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0xbff00000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0xffffffff;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x194) = &DAT_0871273c;
  this[0x198] = (BFPlayer)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x19c) = &DAT_0871273c;
  this_00 = operator_new(0x24);
  ActionBuffer::ActionBuffer(this_00);
  *(ActionBuffer **)(this + 0x144) = this_00;
  if (this_00 == (ActionBuffer *)0x0) {
    ref2::formatString((ref2 *)local_2c,"Failed to create actionBuffer",extraout_ECX,extraout_ECX);
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0,local_12c);
    std::operator<<(local_10c,(string *)local_2c);
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  init((EVP_PKEY_CTX *)this);
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  return;
}

