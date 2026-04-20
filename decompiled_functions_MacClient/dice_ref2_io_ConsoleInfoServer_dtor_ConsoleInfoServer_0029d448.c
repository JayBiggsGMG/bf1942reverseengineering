/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleInfoServer::~ConsoleInfoServer
 * Entry: 0029d448
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleInfoServer::~ConsoleInfoServer() */

void __thiscall dice::ref2::io::ConsoleInfoServer::~ConsoleInfoServer(ConsoleInfoServer *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  ConsoleInfoServer *local_18 [6];
  
  local_18[0] = this + 0x20;
  *(undefined ***)this = &PTR__ConsoleInfoServer_0091abc8;
  local_1c = *(undefined4 *)(this + 0x24);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_20,(longlong)(int)this + 0x1c,&local_1c,local_18);
  ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}


