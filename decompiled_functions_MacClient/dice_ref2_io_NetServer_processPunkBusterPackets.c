/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::processPunkBusterPackets
 * Entry: 0027c2e8
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::processPunkBusterPackets() */

void __thiscall dice::ref2::io::NetServer::processPunkBusterPackets(NetServer *this)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined4 local_18 [6];
  
  Mutex::lock((Mutex *)(this + 0x110));
  while( true ) {
    if (*(int *)(this + 0x138) == 0) break;
    iVar1 = *(int *)(this + 0x140);
    if (((ulonglong)*(byte *)(iVar1 + 8) << 0x20) >> 0x27 == 0) {
      iVar2 = iVar1 + 9;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x10);
    }
    _PB_externalUDP(iVar2,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14));
    _free(*(void **)(iVar1 + 0x18));
    local_18[0] = *(undefined4 *)(this + 0x140);
    std::
    __list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
    ::erase(auStack_1c,(longlong)(int)this + 0x138,local_18);
  }
  Mutex::unlock((Mutex *)(this + 0x110));
  return;
}


