// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08307AA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass573::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass573::executeObjectMethod
          (ConsoleClass573 *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass573)0x0;
    iVar2 = getActiveTemplate(CID_KitTemplate);
    std::string::string((string *)local_3c,(string *)local_2c);
    iVar1 = *(int *)(iVar2 + 0x18c);
    piVar3 = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                              ((list<std::string,std::allocator<std::string>> *)(iVar2 + 0x18c),
                               (string *)local_3c);
    *piVar3 = iVar1;
    piVar3[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar3;
    *(int **)(iVar1 + 4) = piVar3;
    LOCK();
    piVar3 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

