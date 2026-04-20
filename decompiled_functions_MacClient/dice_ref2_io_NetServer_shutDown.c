/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::shutDown
 * Entry: 00278b9c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::shutDown() */

void __thiscall dice::ref2::io::NetServer::shutDown(NetServer *this)

{
  NetServer *local_20;
  string asStack_1c [28];
  
  Mutex::lock((Mutex *)(this + 0x110));
  local_20 = *(NetServer **)(this + 0x10);
  while (local_20 != this + 0xc) {
    if ((*(int *)(*(int *)(local_20 + 0x10) + 0xb4) == 2) ||
       (*(int *)(*(int *)(local_20 + 0x10) + 0xb4) == 1)) {
      std::string::string(asStack_1c,"");
      _closeConnection(this,*(int *)(local_20 + 0xc),0xd,asStack_1c);
      std::string::~string(asStack_1c);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  Mutex::unlock((Mutex *)(this + 0x110));
  if (this[0xcc] != (NetServer)0x0) {
    endReceiveThread(this);
  }
  if (*(void **)(this + 100) != (void *)0x0) {
    operator_delete__(*(void **)(this + 100));
    *(undefined4 *)(this + 100) = 0;
  }
  if (*(void **)(this + 0x78) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x78));
    *(undefined4 *)(this + 0x78) = 0;
  }
  if (*(int **)(this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x70) + 0x44))();
    *(undefined4 *)(this + 0x70) = 0;
  }
  return;
}


