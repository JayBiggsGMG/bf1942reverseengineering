/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleMessageServer::handleMessage
 * Entry: 0029cfe0
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleMessageServer::handleMessage(std::list<std::string,
   std::allocator<std::string > >&) */

undefined8 __thiscall
dice::ref2::io::ConsoleMessageServer::handleMessage(ConsoleMessageServer *this,list *param_1)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 *local_28;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_24);
  (**(code **)(**(int **)(this + 0x14) + 0xc))(*(int **)(this + 0x14),param_1,a_Stack_24,0,0,0);
  local_28 = auStack_20;
  local_2c = local_1c;
  __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
            (auStack_30,a_Stack_24,&local_2c,&local_28);
  return 1;
}


