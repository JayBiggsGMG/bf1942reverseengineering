// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x083F6470


/* dice::ref2::io::ConsoleRunServer::handleMessage(std::list<std::string, std::allocator<std::string
   > >&, std::list<std::string, std::allocator<std::string > >&) */

undefined4 __thiscall
dice::ref2::io::ConsoleRunServer::handleMessage(ConsoleRunServer *this,list *param_1,list *param_2)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  int *piVar4;
  int iVar5;
  int local_6c [4];
  int *local_5c [4];
  char *local_4c [4];
  string *local_3c;
  string *local_38;
  int local_34;
  undefined1 *local_2c [7];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  local_3c = (string *)0x0;
  local_38 = (string *)0x0;
  local_34 = 0;
  local_5c[0] = (int *)**(int **)param_1;
  std::string::string((string *)local_4c,(string *)(local_5c[0] + 2));
  if (-1 < *(int *)(local_4c[0] + -4)) {
    std::string::_M_leak_hard();
  }
  (**(code **)(**(int **)(this + 0xc) + 0x34))
            (*(undefined4 *)(this + 0xc),(int)*local_4c[0],(string *)local_2c,&local_3c);
  local_6c[0] = *(int *)param_2;
  piVar4 = (int *)std::
                  __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if ((string *)(piVar4 + 2) != (string *)0x0) {
    std::string::string((string *)(piVar4 + 2),(string *)local_2c);
  }
  *piVar4 = local_6c[0];
  piVar4[1] = *(int *)(local_6c[0] + 4);
  **(int **)(local_6c[0] + 4) = (int)piVar4;
  *(int **)(local_6c[0] + 4) = piVar4;
  local_5c[0] = piVar4;
  psVar1 = local_3c;
  for (iVar5 = (int)local_38 - (int)local_3c >> 2; 0 < iVar5; iVar5 = iVar5 + -1) {
    local_5c[0] = *(int **)param_2;
    std::list<std::string,std::allocator<std::string>>::insert(local_6c,param_2,local_5c,psVar1);
    psVar1 = psVar1 + 4;
  }
  LOCK();
  piVar4 = (int *)(local_4c[0] + -4);
  iVar5 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  psVar1 = local_3c;
  psVar2 = local_38;
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    psVar1 = local_3c;
    psVar2 = local_38;
  }
  for (; psVar3 = local_38, psVar1 != local_38; psVar1 = psVar1 + 4) {
    local_38 = psVar2;
    std::string::~string(psVar1);
    psVar2 = local_38;
    local_38 = psVar3;
  }
  local_38 = psVar2;
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (local_3c,local_34 - (int)local_3c >> 2);
  LOCK();
  piVar4 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 1;
}

