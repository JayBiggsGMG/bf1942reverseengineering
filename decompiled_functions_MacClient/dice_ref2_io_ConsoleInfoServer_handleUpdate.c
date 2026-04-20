/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleInfoServer::handleUpdate
 * Entry: 0029d544
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleInfoServer::handleUpdate() */

undefined8 __thiscall dice::ref2::io::ConsoleInfoServer::handleUpdate(ConsoleInfoServer *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  ConsoleInfoServer *local_8 [2];
  
  local_8[0] = this + 0x20;
  local_c = *(undefined4 *)(this + 0x24);
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_10,(longlong)(int)this + 0x1c,&local_c,local_8);
  return 1;
}


