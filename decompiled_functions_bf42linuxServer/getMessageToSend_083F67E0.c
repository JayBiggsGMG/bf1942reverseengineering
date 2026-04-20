// Original: getMessageToSend
// Cleaned: getMessageToSend
// Address: 0x083F67E0


/* dice::ref2::io::ConsoleInfoServer::getMessageToSend(std::list<std::string,
   std::allocator<std::string > >&) */

undefined4 __thiscall
dice::ref2::io::ConsoleInfoServer::getMessageToSend(ConsoleInfoServer *this,list *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x14);
  if (local_1c != *(int **)(this + 0x14)) {
    do {
      iVar1 = *(int *)param_1;
      piVar2 = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                ((list<std::string,std::allocator<std::string>> *)param_1,
                                 (string *)(local_1c + 2));
      *piVar2 = iVar1;
      piVar2[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar2;
      *(int **)(iVar1 + 4) = piVar2;
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x14));
  }
  return 1;
}

