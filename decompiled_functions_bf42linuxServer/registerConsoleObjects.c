// Original: registerConsoleObjects
// Cleaned: registerConsoleObjects
// Address: 0x08360910


/* dice::ref2::ConsoleObjects::registerConsoleObjects(std::list<dice::ref2::ConsoleObject*,
   std::allocator<dice::ref2::ConsoleObject*> >&) */

undefined4 __thiscall
dice::ref2::ConsoleObjects::registerConsoleObjects(ConsoleObjects *this,list *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  allocator *paVar6;
  int *local_9c [4];
  int local_8c [4];
  allocator local_7c [16];
  int local_6c [4];
  int local_5c [4];
  int local_4c;
  int *local_48;
  int *local_3c [4];
  int *local_2c;
  
  local_2c = (int *)**(int **)param_1;
  local_3c[0] = *(int **)param_1;
  if (local_2c != local_3c[0]) {
    do {
      paVar6 = local_7c;
      piVar3 = (int *)local_2c[2];
      pcVar4 = (char *)(**(code **)(*piVar3 + 0xc))(piVar3,local_2c,paVar6,local_2c);
      uVar5 = std::string::string((string *)local_6c,pcVar4,paVar6);
      paVar6 = (allocator *)local_9c;
      pcVar4 = (char *)(**(code **)(*piVar3 + 0x10))(piVar3,uVar5);
      std::string::string((string *)local_8c,pcVar4,paVar6);
      std::operator+((string *)local_5c,(string *)local_6c);
      std::string::string((string *)&local_4c,(string *)local_5c);
      local_48 = piVar3;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
      ::insert_equal((pair *)local_3c);
      LOCK();
      piVar1 = (int *)(local_4c + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_8c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_6c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      local_8c[0] = *(int *)(this + 0x18);
      local_9c[0] = (int *)std::
                           __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
      if (local_9c[0] != (int *)0xfffffff8) {
        local_9c[0][2] = (int)piVar3;
      }
      *local_9c[0] = local_8c[0];
      local_9c[0][1] = *(int *)(local_8c[0] + 4);
      **(int **)(local_8c[0] + 4) = (int)local_9c[0];
      *(int **)(local_8c[0] + 4) = local_9c[0];
      local_2c = (int *)*local_2c;
      local_3c[0] = *(int **)param_1;
    } while (local_2c != local_3c[0]);
  }
  return 1;
}

