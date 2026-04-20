// Original: executeLines
// Cleaned: executeLines
// Address: 0x083507F0


/* dice::ref2::console::InteractiveConsole::executeLines(std::list<std::string,
   std::allocator<std::string > > const&, std::list<std::string, std::allocator<std::string > >&,
   bool, bool, bool) */

void __thiscall
dice::ref2::console::InteractiveConsole::executeLines
          (InteractiveConsole *this,list *param_1,list *param_2,bool param_3,bool param_4,
          bool param_5)

{
  int iVar1;
  int *piVar2;
  int *local_50;
  int local_3c [4];
  undefined1 *local_2c [7];
  
  local_50 = (int *)**(int **)param_1;
  if (local_50 != *(int **)param_1) {
    do {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_2c[0] = &DAT_0871273c;
      std::string::string((string *)local_3c,(string *)(local_50 + 2));
      strlen("\n");
      std::string::append((char *)local_3c,0x866489b);
      (**(code **)(*(int *)this + 8))(this,(string *)local_3c,local_2c,param_3,param_4,param_5,0,0);
      LOCK();
      piVar2 = (int *)(local_3c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      local_3c[0] = *(int *)param_2;
      piVar2 = (int *)std::
                      __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if ((string *)(piVar2 + 2) != (string *)0x0) {
        std::string::string((string *)(piVar2 + 2),(string *)local_2c);
      }
      *piVar2 = local_3c[0];
      piVar2[1] = *(int *)(local_3c[0] + 4);
      **(int **)(local_3c[0] + 4) = (int)piVar2;
      *(int **)(local_3c[0] + 4) = piVar2;
      LOCK();
      piVar2 = (int *)(local_2c[0] + -4);
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      local_50 = (int *)*local_50;
    } while (local_50 != (int *)*(int *)param_1);
  }
  return;
}

