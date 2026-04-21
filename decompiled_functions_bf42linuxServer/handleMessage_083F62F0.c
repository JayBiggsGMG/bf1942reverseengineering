// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x083F62F0


/* dice::ref2::io::ConsoleMessageServer::handleMessage(std::list<std::string,
   std::allocator<std::string > >&) */

undefined4 __thiscall
dice::ref2::io::ConsoleMessageServer::handleMessage(ConsoleMessageServer *this,list *param_1)

{
  void *local_1c [4];
  
  local_1c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_1c[0] = local_1c[0];
  *(void **)((int)local_1c[0] + 4) = local_1c[0];
  (**(code **)(**(int **)(this + 0xc) + 0xc))
            (*(undefined4 *)(this + 0xc),param_1,
             (_List_base<std::string,std::allocator<std::string>> *)local_1c,0,0,0);
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)local_1c);
  std::__default_alloc_template<true,0>::deallocate(local_1c[0],0xc);
  return 1;
}

