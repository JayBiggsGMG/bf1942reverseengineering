/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::GameServer
 * Entry: 003e3748
 * Naming: semantic
 */


/* dice::bf::GameServer::GameServer() */

void __thiscall dice::bf::GameServer::GameServer(GameServer *this)

{
  longlong lVar1;
  VoteHelper *this_00;
  
  lVar1 = (longlong)(int)this;
  Game::Game((Game *)this);
  *(undefined **)(this + 0x110) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_009298b8;
  *(undefined ***)(this + 0x110) = &PTR_addRef_00929d40;
  *(undefined4 *)(this + 0x114) = 1;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(GameServer **)(this + 0x120) = this + 0x11c;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined **)(this + 0x1a8) = &DAT_000038e7;
  *(undefined4 *)(this + 0x1ac) = 0;
  InfoBuffer::InfoBuffer((InfoBuffer *)(this + 0x1b0));
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  this[0x1d8] = (GameServer)0x0;
  std::string::string((string *)(this + 0x1e0),"");
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0;
  this[0x200] = (GameServer)0x0;
  *(float *)(this + 0x224) = 1.0;
  *(float *)(this + 0x228) = 1.0;
  *(undefined4 *)(this + 0x22c) = 1;
  this[0x250] = (GameServer)0x0;
  ___cxa_vec_ctor(lVar1 + 0x254,2,0xc,std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                  ,std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector);
  ___cxa_vec_ctor(lVar1 + 0x26c,2,0xc,std::vector<float,std::allocator<float>>::vector,
                  std::vector<float,std::allocator<float>>::~vector);
  ___cxa_vec_ctor(lVar1 + 0x284,2,0xc,std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                  ,std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector);
  ___cxa_vec_ctor(lVar1 + 0x29c,2,0xc,std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                  ,std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector);
  ___cxa_vec_ctor(lVar1 + 0x2b4,2,0xc,std::vector<int,std::allocator<int>>::vector,
                  std::vector<int,std::allocator<int>>::~vector);
  ___cxa_vec_ctor(lVar1 + 0x2cc,2,0xc,
                  std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::vector,
                  std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~vector);
  *(undefined4 *)(this + 0x2e4) = 0;
  this[0x2e8] = (GameServer)0x0;
  *(float *)(this + 0x2ec) = 1.0;
  *(float *)(this + 0x2f0) = 1.0;
  *(float *)(this + 0x2f4) = 1.0;
  *(float *)(this + 0x2f8) = 0.3;
  *(float *)(this + 0x2fc) = 0.8;
  *(float *)(this + 0x300) = 1.0;
  *(float *)(this + 0x304) = 1.0;
  *(float *)(this + 0x308) = 0.0;
  *(float *)(this + 0x30c) = 0.0;
  this[0x310] = (GameServer)0x1;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  this[0x324] = (GameServer)0x0;
  *(float *)(this + 0x330) = 0.4;
  *(float *)(this + 0x334) = 0.8;
  *(undefined4 *)(this + 0x344) = 0xffffffff;
  this[0x348] = (GameServer)0x0;
  *(float *)(this + 0x354) = 60.0;
  Vote::Vote((Vote *)(this + 0x358));
  Vote::Vote((Vote *)(this + 0x398));
  ___cxa_vec_ctor(lVar1 + 0x3d8,3,0x40,Vote::Vote,Vote::~Vote);
  *(undefined4 *)(this + 0x498) = 0xffffffff;
  this[0x49c] = (GameServer)0x1;
  this[0x49d] = (GameServer)0x1;
  this[0x49e] = (GameServer)0x1;
  this[0x49f] = (GameServer)0x0;
  this[0x4a0] = (GameServer)0x1;
  *(undefined4 *)(this + 0x4a4) = 0;
  this[0x4a8] = (GameServer)0x1;
  this[0x4a9] = (GameServer)0x1;
  this[0x4aa] = (GameServer)0x1;
  this[0x4ab] = (GameServer)0x0;
  this[0x4ac] = (GameServer)0x7;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x4b0));
  *(undefined4 *)(this + 0x4bc) = 0;
  *(undefined4 *)(this + 0x4c0) = 0;
  *(undefined4 *)(this + 0x4c4) = 0;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x4c8));
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x4d4));
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
            ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x4e0));
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f4) = 0;
  *(undefined4 *)(this + 0x510) = 0;
  *(undefined4 *)(this + 0x514) = 0;
  *(undefined4 *)(this + 0x518) = 0;
  this[0x51c] = (GameServer)0x0;
  this[0x51d] = (GameServer)0x0;
  *(undefined4 *)(this + 0x520) = 5;
  *(undefined4 *)(this + 0x524) = 0;
  *(float *)(this + 0x52c) = 1.0;
  *(float *)(this + 0x530) = 5.0;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x534));
  this[0x540] = (GameServer)0x0;
  this[0x541] = (GameServer)0x0;
  *(float *)(this + 0x544) = 0.5;
  *(float *)(this + 0x548) = 5.0;
  this[0x54c] = (GameServer)0x0;
  *(float *)(this + 0x550) = 0.0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  GameEvent::initEvents();
  GhostManager::initMemoryPools();
  this_00 = operator_new(8);
  if (this_00 != (VoteHelper *)0x0) {
    VoteHelper::VoteHelper(this_00);
  }
  voteHelper = this_00;
  *(undefined4 *)(this + 0x38c) = 0;
  *(undefined4 *)(this + 0x3cc) = 1;
  *(undefined4 *)(this + 0x44c) = 2;
  *(undefined4 *)(this + 0x48c) = 2;
  return;
}


