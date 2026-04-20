/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::send
 * Entry: 00279c08
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::send() */

undefined8 __thiscall dice::ref2::io::NetServer::send(NetServer *this)

{
  undefined8 uVar1;
  NetServer *local_1c [7];
  
  if (this[0x7c] == (NetServer)0x0) {
    uVar1 = 9;
  }
  else {
    Mutex::lock((Mutex *)(this + 0x110));
    local_1c[0] = *(NetServer **)(this + 0x10);
    while (local_1c[0] != this + 0xc) {
      SWConnection::send(*(SWConnection **)(local_1c[0] + 0x10),*(ISocket **)(this + 0x6c));
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_1c);
    }
    Mutex::unlock((Mutex *)(this + 0x110));
    uVar1 = 0;
  }
  return uVar1;
}


