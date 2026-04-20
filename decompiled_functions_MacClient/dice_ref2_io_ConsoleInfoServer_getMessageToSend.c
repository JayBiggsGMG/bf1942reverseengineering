/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleInfoServer::getMessageToSend
 * Entry: 0029d4cc
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleInfoServer::getMessageToSend(std::list<std::string,
   std::allocator<std::string > >&) */

undefined8 __thiscall
dice::ref2::io::ConsoleInfoServer::getMessageToSend(ConsoleInfoServer *this,list *param_1)

{
  ConsoleInfoServer *pCVar1;
  undefined1 auStack_20 [4];
  list *local_1c [7];
  
  for (pCVar1 = *(ConsoleInfoServer **)(this + 0x24); pCVar1 != this + 0x20;
      pCVar1 = *(ConsoleInfoServer **)(pCVar1 + 4)) {
    local_1c[0] = param_1 + 4;
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_20,param_1,local_1c,pCVar1 + 8);
  }
  return 1;
}


