// Original: executeLines
// Cleaned: executeLines
// Address: 0x083F17F0


/* dice::ref2::io::OldConsole::executeLines(std::list<std::string, std::allocator<std::string > >
   const&, std::list<std::string, std::allocator<std::string > >&, bool, bool, bool) */

void __thiscall
dice::ref2::io::OldConsole::executeLines
          (OldConsole *this,list *param_1,list *param_2,bool param_3,bool param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_50;
  undefined1 *local_3c [4];
  void *local_2c [7];
  
  local_2c[0] = (void *)std::
                        __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  std::list<std::string,std::allocator<std::string>>::operator=
            ((list<std::string,std::allocator<std::string>> *)&Console::ignoredStringList_,
             (list *)local_2c);
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  local_50 = (int *)**(int **)param_1;
  if (local_50 != *(int **)param_1) {
    do {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_3c[0] = &DAT_0871273c;
      std::string::string((string *)local_2c,(string *)(local_50 + 2));
      strlen("\n");
      std::string::append((char *)local_2c,0x866489b);
      (**(code **)(*(int *)this + 8))
                (this,(_List_base<std::string,std::allocator<std::string>> *)local_2c,local_3c,
                 param_3,param_4,param_5,0,0);
      LOCK();
      piVar1 = (int *)((int)local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)((int)local_2c[0] + -0xc));
      }
      local_2c[0] = *(void **)param_2;
      puVar3 = (undefined4 *)
               std::list<std::string,std::allocator<std::string>>::_M_create_node
                         ((list<std::string,std::allocator<std::string>> *)param_2,
                          (string *)local_3c);
      *puVar3 = local_2c[0];
      puVar3[1] = *(undefined4 *)((int)local_2c[0] + 4);
      **(int **)((int)local_2c[0] + 4) = (int)puVar3;
      *(undefined4 **)((int)local_2c[0] + 4) = puVar3;
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      local_50 = (int *)*local_50;
    } while (local_50 != (int *)*(int *)param_1);
  }
  return;
}

