// Original: Console_getActiveMethods
// Cleaned: Console::getActiveMethods
// Address: 0x083FF6E0


/* dice::ref2::io::Console_getActiveMethods(std::string const&) */

io * __thiscall dice::ref2::io::Console_getActiveMethods(io *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  list *plVar3;
  char *__s1;
  int iVar4;
  char *pcVar5;
  int *local_3c;
  int *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_2c[0] = (int)local_2c[0];
  local_2c[0][1] = (int)local_2c[0];
  plVar3 = (list *)ConsoleObjects::getConsoleObjects((ConsoleObjects *)mainConsoleObjects);
  std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::operator=
            ((list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *)local_2c
             ,plVar3);
  local_3c = (int *)*local_2c[0];
  if (local_3c != local_2c[0]) {
    do {
      piVar1 = (int *)local_3c[2];
      cVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
      if (cVar2 != '\0') {
        *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
             std::string::_Rep::_S_terminal;
        pcVar5 = *(char **)param_1;
        __s1 = (char *)(**(code **)(*piVar1 + 0xc))(piVar1);
        iVar4 = strcasecmp(__s1,pcVar5);
        if (iVar4 == 0) {
          pcVar5 = (char *)(**(code **)(*piVar1 + 0x10))(piVar1);
          strlen(pcVar5);
          std::string::append((char *)this,(uint)pcVar5);
          strlen("\n");
          std::string::append((char *)this,0x866489b);
        }
      }
      local_3c = (int *)*local_3c;
    } while (local_3c != local_2c[0]);
  }
  std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
            ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  return this;
}

