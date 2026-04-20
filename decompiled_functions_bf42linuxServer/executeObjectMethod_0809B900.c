// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0809B900


/* dice::bf::(anonymous namespace)::ConsoleClass628::executeObjectMethod() */

int __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass628::executeObjectMethod(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_stack_00000004;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  iVar3 = *(int *)(in_stack_00000004 + 0x1c);
  if (iVar3 == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    std::string::string((string *)local_2c,"",local_3c);
    uVar4 = std::string::string((string *)local_4c,"",(allocator *)local_5c);
    if (game == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,uVar4,uVar4);
    }
    uVar1 = (**(code **)(*piVar5 + 0x78))(piVar5,(string *)local_4c,0x38e7,(string *)local_2c,0);
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    LOCK();
    piVar5 = (int *)(local_4c[0] + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    if (iVar3 == 1) {
      std::string::string((string *)local_6c,*(string **)(in_stack_00000004 + 0x20));
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
      uVar4 = std::string::string((string *)local_5c,"",(allocator *)local_4c);
      if (game == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,uVar4,uVar4);
      }
      iVar3 = *piVar5;
      uVar4 = 0x38e7;
    }
    else {
      if (iVar3 != 2) {
        return 0;
      }
      std::string::string((string *)local_6c,*(string **)(in_stack_00000004 + 0x20));
      uVar4 = **(undefined4 **)(in_stack_00000004 + 0x24);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
      uVar2 = std::string::string((string *)local_5c,"",(allocator *)local_4c);
      if (game == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,uVar2,uVar2);
      }
      iVar3 = *piVar5;
    }
    uVar1 = (**(code **)(iVar3 + 0x78))(piVar5,local_6c,uVar4,local_5c,0);
    *(undefined1 *)(in_stack_00000004 + 0xa2) = uVar1;
    LOCK();
    piVar5 = (int *)(local_5c[0] + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar5 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
  }
  return in_stack_00000004 + 0xa2;
}

