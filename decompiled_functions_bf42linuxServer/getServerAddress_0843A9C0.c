// Original: getServerAddress
// Cleaned: getServerAddress
// Address: 0x0843A9C0


/* dice::ref2::io::NetServer::getServerAddress() const */

string * dice::ref2::io::NetServer::getServerAddress(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  string *in_stack_00000004;
  int in_stack_00000008;
  undefined1 local_6e [2];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  allocator local_4c [16];
  undefined1 *local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 2;
  UNLOCK();
  local_3c[0] = &DAT_0871273c;
  if (*(int **)(in_stack_00000008 + 0x6c) != (int *)0x0) {
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0x10;
    iVar3 = (**(code **)(**(int **)(in_stack_00000008 + 0x6c) + 0x24))
                      (*(undefined4 *)(in_stack_00000008 + 0x6c),in_stack_00000008 + 0x100,&local_6c
                       ,0);
    if (iVar3 == 0) {
      cVar2 = (**(code **)(**(int **)(in_stack_00000008 + 0x6c) + 0x28))
                        (*(undefined4 *)(in_stack_00000008 + 0x6c),&local_6c,local_2c,0);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(**(int **)(in_stack_00000008 + 0x6c) + 0x20))
                          (*(undefined4 *)(in_stack_00000008 + 0x6c),local_2c,local_3c,local_6e);
        if (cVar2 != '\0') {
          std::string::string(in_stack_00000004,(string *)local_3c);
          goto LAB_0843aa41;
        }
      }
    }
  }
  std::string::string(in_stack_00000004,"",local_4c);
LAB_0843aa41:
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return in_stack_00000004;
}

