// Original: run
// Cleaned: run
// Address: 0x0843F820


/* dice::ref2::io::NetServerThread::run() */

void __thiscall dice::ref2::io::NetServerThread::run(NetServerThread *this)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int local_170 [81];
  ISocket **local_2c;
  undefined4 local_28;
  int local_24;
  
  local_2c = (ISocket **)0x0;
  local_28 = 0;
  local_24 = 0;
  std::vector<dice::network::ISocket*,std::allocator<dice::network::ISocket*>>::_M_insert_aux
            ((vector<dice::network::ISocket*,std::allocator<dice::network::ISocket*>> *)&local_2c,0,
             *(int *)(this + 8) + 0x70);
  do {
    cVar1 = Mutex::trylock((Mutex *)(*(int *)(this + 8) + 0xec),10);
    if (cVar1 == '\0') break;
    (**(code **)(*socketManager + 0x20))
              (socketManager,
               (vector<dice::network::ISocket*,std::allocator<dice::network::ISocket*>> *)&local_2c,
               0x40400000,extraout_ECX);
    Mutex::lock((Mutex *)(*(int *)(this + 8) + 0xe8));
    NetServer::_updateConnections(*(NetServer **)(this + 8),local_170);
    do {
      iVar2 = NetServer::_update(*(NetServer **)(this + 8),local_170);
      if (iVar2 == 8) break;
    } while (iVar2 != 0xe);
    cVar1 = *(char *)(*(int *)(this + 8) + 0x7d);
    Mutex::unlock((Mutex *)(*(int *)(this + 8) + 0xe8));
    Mutex::unlock((Mutex *)(*(int *)(this + 8) + 0xec));
  } while (cVar1 == '\0');
  std::__simple_alloc<dice::network::ISocket*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,local_24 - (int)local_2c >> 2);
  return;
}

