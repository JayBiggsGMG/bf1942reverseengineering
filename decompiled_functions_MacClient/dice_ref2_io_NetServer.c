/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::NetServer
 * Entry: 0027862c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::NetServer() */

void __thiscall dice::ref2::io::NetServer::NetServer(NetServer *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091a0b8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(NetServer **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::deque<int,std::allocator<int>>::deque((deque<int,std::allocator<int>> *)(this + 0x24));
  *(undefined4 *)(this + 0x4c) = 0x40;
  *(undefined **)(this + 0x68) = &DAT_000038e7;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (NetServer)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (NetServer)0x0;
  this[0x7d] = (NetServer)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 30000;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 200) = 0;
  _QueryPerformanceCounter((longlong)(int)this + 0xb8);
  _QueryPerformanceFrequency((longlong)(int)this + 0xc0);
  this[0xcc] = (NetServer)0x1;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(NetServer **)(this + 0xd8) = this + 0xd4;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(NetServer **)(this + 0xe4) = this + 0xe0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  Mutex::Mutex((Mutex *)(this + 0x110));
  Mutex::Mutex((Mutex *)(this + 0x114));
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  std::
  __list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
  ::__list_deleter((__list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
                    *)(this + 0x138));
  *(undefined4 *)(this + 100) = 0;
  *(NetServer **)(this + 0xec) = this + 0xe0;
  *(NetServer **)(this + 0xe8) = this + 0xd4;
  return;
}


