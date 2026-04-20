/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::BFPlayer
 * Entry: 00547418
 * Naming: semantic
 */


/* dice::bf::BFPlayer::BFPlayer() */

void __thiscall dice::bf::BFPlayer::BFPlayer(BFPlayer *this)

{
  ActionBuffer *this_00;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00966b70;
  *(undefined **)this = &DAT_009669f0;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_00966b58;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined **)(this + 8) = &DAT_00967548;
  this[0x24] = SUB41((ref2::world::NetworkableBase::g_memBlockSize <<
                     (int)LZCOUNT(ref2::world::NetworkableBase::g_memBlockSize ^ 0x34)) >> 0x1f,0);
  this[0x25] = (BFPlayer)0x1;
  this[0x14] = (BFPlayer)0x1;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(float *)(this + 0x18) = 1.0;
  this[0x1c] = (BFPlayer)0x1;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR_addRef_00934268;
  *(undefined ***)(this + 4) = &PTR_addRef_009342ec;
  *(undefined ***)(this + 8) = &PTR_addRef_00934304;
  *(undefined4 *)(this + 0x3c) = 1;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  this[0x88] = (BFPlayer)0x0;
  this[0x89] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0x8c) = 0xffffffff;
  *(undefined4 *)(this + 0x90) = 0;
  *(double *)(this + 0x94) = -99999.0;
  *(float *)(this + 0x9c) = -1.0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(float *)(this + 0xa8) = -99999.0;
  this[0xac] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(BFPlayer **)(this + 0xdc) = this + 0xd8;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(BFPlayer **)(this + 0xe8) = this + 0xe4;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(BFPlayer **)(this + 0xf4) = this + 0xf0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(BFPlayer **)(this + 0x130) = this + 300;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(BFPlayer **)(this + 0x13c) = this + 0x138;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(BFPlayer **)(this + 0x148) = this + 0x144;
  this[0x14c] = (BFPlayer)0x0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x150));
  *(undefined4 *)(this + 0x15c) = 0;
  this[0x160] = (BFPlayer)0x0;
  this[0x161] = (BFPlayer)0x0;
  this[0x162] = (BFPlayer)0x0;
  this[0x163] = (BFPlayer)0x0;
  this[0x164] = (BFPlayer)0x0;
  *(double *)(this + 0x168) = -1.0;
  this[0x170] = (BFPlayer)0x0;
  *(double *)(this + 0x174) = -1.0;
  this[0x17c] = (BFPlayer)0x0;
  *(double *)(this + 0x180) = -1.0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(undefined4 *)(this + 0x1a0) = 0xffffffff;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  this[0x1b8] = (BFPlayer)0x0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  this_00 = operator_new(0x2c);
  if (this_00 != (ActionBuffer *)0x0) {
    ActionBuffer::ActionBuffer(this_00);
  }
  *(ActionBuffer **)(this + 0x15c) = this_00;
  if (this_00 == (ActionBuffer *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_d0,0,asStack_c4);
    ref2::formatString((char *)asStack_b8,"Failed to create actionBuffer");
    std::operator<<(auStack_88,asStack_b8);
    std::string::~string(asStack_b8);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  (**(code **)(*(int *)this + 0x68))(this,0);
  *(float *)(this + 0x18) = -1.0;
  *(float *)(this + 0x1c8) = 0.0;
  *(float *)(this + 0x1cc) = 0.0;
  *(float *)(this + 0x1d0) = 0.0;
  return;
}


