// Original: update
// Cleaned: update
// Address: 0x08330F70


/* dice::anim::AnimationState::update(float, std::string const&) */

int dice::anim::AnimationState::update(float param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_15c [83];
  
  iVar3 = -1;
  iVar2 = *(int *)((int)param_1 + 0xc0);
  if (iVar2 == -1) {
    iVar2 = std::string::compare((char *)((int)param_1 + 0xc4));
    if (iVar2 == 0) {
      iVar2 = 0xffff;
      *(undefined4 *)((int)param_1 + 0xc0) = 0xffff;
    }
    else {
      iVar2 = AnimationStateMachine::findState
                        (*(string **)((int)param_1 + 0x28),SUB41((char *)((int)param_1 + 0xc4),0));
      *(int *)((int)param_1 + 0xc0) = iVar2;
      if (iVar2 == -1) {
        iVar2 = -2;
        *(undefined4 *)((int)param_1 + 0xc0) = 0xfffffffe;
      }
    }
  }
  if (iVar2 < 0) {
    if (*(char *)((int)param_1 + 9) == '\0') {
      iVar2 = *(int *)((int)param_1 + 0x1c) - *(int *)((int)param_1 + 0x18) >> 2;
      if (iVar2 != 0) {
        iVar3 = rand();
        iVar2 = (iVar3 % iVar2) * 4;
        iVar3 = *(int *)(*(int *)((int)param_1 + 0x18) + iVar2);
        if (iVar3 == -1) {
          iVar3 = AnimationStateMachine::findState
                            (*(string **)((int)param_1 + 0x28),
                             (bool)((char)*(undefined4 *)((int)param_1 + 0xc) + (char)iVar2));
          *(int *)(iVar2 + *(int *)((int)param_1 + 0x18)) = iVar3;
          if (iVar3 == -1) {
            return -1;
          }
        }
      }
    }
    else {
      std::operator+((string *)local_15c,(string *)((int)param_1 + 0xf0));
      iVar3 = AnimationStateMachine::findState
                        (*(string **)((int)param_1 + 0x28),SUB41((string *)local_15c,0));
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      if (iVar3 == -1) {
        return -2;
      }
    }
    return iVar3;
  }
  if (1.0 < (float)param_2) {
    return iVar2;
  }
  if ((float)param_2 < 0.0) {
    return iVar2;
  }
  return -1;
}

