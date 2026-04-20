/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::~GameClient
 * Entry: 00407ad8
 * Naming: semantic
 */


/* dice::bf::GameClient::~GameClient() */

void __thiscall dice::bf::GameClient::~GameClient(GameClient *this)

{
  *(undefined ***)this = &PTR_addRef_0092a1d4;
  *(undefined ***)(this + 0x110) = &PTR_addRef_0092a3fc;
  (**(code **)(*(int *)this + 0x164))(this,1);
  operator_delete(voteHelper);
  std::string::~string((string *)(this + 0x240));
  std::string::~string((string *)(this + 0x234));
  WaitServer::~WaitServer((WaitServer *)(this + 0x1c8));
  std::string::~string((string *)(this + 0x1b8));
  std::string::~string((string *)(this + 0x1a4));
  std::string::~string((string *)(this + 0x198));
  std::string::~string((string *)(this + 0x18c));
  std::string::~string((string *)(this + 0x16c));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x15c));
  std::
  __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
                     *)(this + 0x150));
  std::
  __deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
  ::~__deque_deleter((__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
                      *)(this + 0x128));
  Game::~Game((Game *)this);
  operator_delete(this);
  return;
}


