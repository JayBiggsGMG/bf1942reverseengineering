// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08315630


/* dice::ref2::world::(anonymous namespace)::ConsoleClass681::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass681::executeObjectMethod
          (ConsoleClass681 *this)

{
  int *piVar1;
  string *this_00;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar2 = CID_ANDCompositeObjectiveTemplate;
    this[0xa0] = (ConsoleClass681)0x0;
    iVar3 = getActiveTemplate(uVar2);
    std::string::string((string *)local_3c,(string *)local_2c);
    this_00 = *(string **)(iVar3 + 0x148);
    if (this_00 == *(string **)(iVar3 + 0x14c)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)(iVar3 + 0x144),
                 *(undefined4 *)(iVar3 + 0x148),(string *)local_3c,this_00);
    }
    else {
      iVar4 = 0;
      if (this_00 != (string *)0x0) {
        std::string::string(this_00,(string *)local_3c);
        iVar4 = *(int *)(iVar3 + 0x148);
      }
      *(int *)(iVar3 + 0x148) = iVar4 + 4;
    }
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
  }
  return 0;
}

