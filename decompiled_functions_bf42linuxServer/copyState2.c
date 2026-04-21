// Original: copyState2
// Cleaned: copyState2
// Address: 0x0832F300


/* dice::anim::AnimationStateMachine::copyState2(std::string, std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::copyState2
          (AnimationStateMachine *this,string *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *local_170;
  undefined4 local_164 [2];
  int local_15c [4];
  int local_14c [79];
  
  iVar3 = *(int *)(this + 0x428);
  if (iVar3 != 0) {
    local_170 = local_164;
    uVar4 = 0;
    iVar5 = 0;
    local_164[0] = 0;
    local_164[1] = 0;
    while( true ) {
      uVar6 = (*(int *)(iVar3 + 0xf8) - *(int *)(iVar3 + 0xf4) >> 2) * -0x55555555;
      if ((uVar6 <= uVar4) || (1 < (int)uVar4)) break;
      iVar2 = iVar5 + 4;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0xc;
      *local_170 = *(undefined4 *)(iVar2 + *(int *)(iVar3 + 0xf4));
      local_170 = local_170 + 1;
    }
    std::string::string((string *)local_15c,param_2);
    std::string::string((string *)local_14c,(string *)local_15c);
    copyState(this,(string *)local_14c,param_3,(string *)local_15c,local_164[0],(string *)local_15c,
              local_164[1],uVar6);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return;
}

