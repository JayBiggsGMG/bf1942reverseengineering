/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::GameClient
 * Entry: 00407844
 * Naming: semantic
 */


/* dice::bf::GameClient::GameClient() */

void __thiscall dice::bf::GameClient::GameClient(GameClient *this)

{
  VoteHelper *this_00;
  
  Game::Game((Game *)this);
  *(undefined **)(this + 0x110) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0092a1d4;
  *(undefined ***)(this + 0x110) = &PTR_addRef_0092a3fc;
  *(undefined4 *)(this + 0x114) = 1;
  *(undefined4 *)(this + 0x118) = 4;
  *(undefined4 *)(this + 0x11c) = 4;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  std::
  deque<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
  ::deque((deque<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
           *)(this + 0x128));
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined **)(this + 0x14c) = &DAT_000038e7;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(GameClient **)(this + 0x158) = this + 0x154;
  InfoBuffer::InfoBuffer((InfoBuffer *)(this + 0x15c));
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(float *)(this + 0x178) = 2.0;
  *(undefined4 *)(this + 0x180) = 0xffffffff;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  this[0x188] = (GameClient)0x0;
  this[0x189] = (GameClient)0x1;
  std::string::string((string *)(this + 0x18c),"");
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  this[0x1b0] = (GameClient)0x0;
  *(float *)(this + 0x1b4) = 50.0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  this[0x1c4] = (GameClient)0x0;
  WaitServer::WaitServer((WaitServer *)(this + 0x1c8));
  this[0x1e1] = (GameClient)0x0;
  this[0x1e2] = (GameClient)0x0;
  this[0x1e3] = (GameClient)0x0;
  this[0x1e4] = (GameClient)0x0;
  this[0x1e5] = (GameClient)0x0;
  *(float *)(this + 0x1e8) = -1.0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(float *)(this + 0x230) = 0.0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  GameEvent::initEvents();
  GhostManager::initMemoryPools();
  this_00 = operator_new(8);
  if (this_00 != (VoteHelper *)0x0) {
    VoteHelper::VoteHelper(this_00);
  }
  voteHelper = this_00;
  return;
}


