/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServerThread::run
 * Entry: 0027e040
 * Naming: semantic
 */


/* dice::ref2::io::NetServerThread::run() */

void __thiscall dice::ref2::io::NetServerThread::run(NetServerThread *this)

{
  char cVar2;
  int iVar1;
  uint local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (&local_28,(ulonglong)*(uint *)(this + 8) + 0x70,local_30);
  do {
    MacYield();
    cVar2 = Mutex::trylock(*(int *)(this + 8) + 0x114);
    if (cVar2 == '\0') break;
    (**(code **)(*socketManager + 0x20))(0x4008000000000000,socketManager,&local_28);
    Mutex::lock((Mutex *)(*(int *)(this + 8) + 0x110));
    NetServer::_updateConnections(*(NetServer **)(this + 8),&iStack_2c);
    do {
      iVar1 = NetServer::_update(*(NetServer **)(this + 8),&iStack_2c);
      if (iVar1 == 8) break;
    } while (iVar1 != 0xe);
    cVar2 = *(char *)(*(int *)(this + 8) + 0x7d);
    Mutex::unlock((Mutex *)(*(int *)(this + 8) + 0x110));
    Mutex::unlock((Mutex *)(*(int *)(this + 8) + 0x114));
  } while (cVar2 == '\0');
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_28);
  return;
}


