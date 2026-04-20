/*
 * Program: Battlefield 1942
 * Function: dice::bf::ClientConnection::~ClientConnection
 * Entry: 004100f8
 * Naming: semantic
 */


/* dice::bf::ClientConnection::~ClientConnection() */

void __thiscall dice::bf::ClientConnection::~ClientConnection(ClientConnection *this)

{
  BitStream *pBVar1;
  StringManager *this_00;
  PBFragmentManager *this_01;
  
  outputStreamManagerStats();
  pBVar1 = *(BitStream **)(this + 0x80);
  if (pBVar1 != (BitStream *)0x0) {
    ref2::io::BitStream::~BitStream(pBVar1);
    operator_delete(pBVar1);
    *(undefined4 *)(this + 0x80) = 0;
  }
  pBVar1 = *(BitStream **)(this + 0x7c);
  if (pBVar1 != (BitStream *)0x0) {
    ref2::io::BitStream::~BitStream(pBVar1);
    operator_delete(pBVar1);
    *(undefined4 *)(this + 0x7c) = 0;
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0x2c))();
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 0x2c))();
    *(undefined4 *)(this + 0x20) = 0;
  }
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x2c))();
    *(undefined4 *)(this + 0x24) = 0;
  }
  this_00 = *(StringManager **)(this + 0x2c);
  if (this_00 != (StringManager *)0x0) {
    StringManager::~StringManager(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  this_01 = *(PBFragmentManager **)(this + 0x30);
  if (this_01 != (PBFragmentManager *)0x0) {
    PBFragmentManager::~PBFragmentManager(this_01);
    operator_delete(this_01);
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 0x2c))();
    *(undefined4 *)(this + 0x28) = 0;
  }
  std::
  __vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
  ::~__vec_deleter((__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
                    *)(this + 0x58));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x4c));
  std::__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>::
  ~__deque_deleter((__deque_deleter<dice::bf::PacketStatus,std::allocator<dice::bf::PacketStatus>,(__bool8)0>
                    *)(this + 0x34));
  return;
}


