// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08343500


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass64::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass64::executeObjectMethod
          (ConsoleClass64 *this)

{
  int *piVar1;
  string *this_00;
  int iVar2;
  int iVar3;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass64)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationState();
    this_00 = *(string **)(iVar2 + 0x10);
    if (this_00 == *(string **)(iVar2 + 0x14)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)(iVar2 + 0xc),
                 *(undefined4 *)(iVar2 + 0x10),(string *)local_2c,this_00);
    }
    else {
      iVar3 = 0;
      if (this_00 != (string *)0x0) {
        std::string::string(this_00,(string *)local_2c);
        iVar3 = *(int *)(iVar2 + 0x10);
      }
      *(int *)(iVar2 + 0x10) = iVar3 + 4;
    }
    std::vector<int,std::allocator<int>>::push_back((int *)(iVar2 + 0x18));
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

