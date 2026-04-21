/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::update
 * Entry: 003a7d60
 * Naming: semantic
 */


/* dice::anim::AnimationState::update(float, std::string const&) */

ulonglong dice::anim::AnimationState::update(float param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar3;
  int iVar7;
  ulonglong uVar4;
  undefined8 in_r5;
  double dVar8;
  string asStack_30 [48];
  
  dVar8 = (double)param_1;
  if (*(int *)(param_2 + 200) == -1) {
    iVar5 = std::string::compare(param_2 + 0xcc,"_POSE_");
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 200) = 0xffff;
    }
    else {
      uVar6 = AnimationStateMachine::findState
                        (*(undefined4 *)(param_2 + 0x28),(longlong)(int)param_2 + 0xcc,1);
      *(undefined4 *)(param_2 + 200) = uVar6;
      if (*(int *)(param_2 + 200) == -1) {
        *(undefined4 *)(param_2 + 200) = 0xfffffffe;
      }
    }
  }
  uVar3 = (ulonglong)*(uint *)(param_2 + 200);
  if ((int)*(uint *)(param_2 + 200) < 0) {
    if (param_2[9] == (string)0x0) {
      iVar5 = *(int *)(param_2 + 0x1c);
      uVar3 = 0xffffffffffffffff;
      if (iVar5 != 0) {
        iVar7 = _rand();
        iVar1 = *(int *)(param_2 + 0x18);
        iVar7 = iVar7 - (iVar7 / iVar5) * iVar5;
        iVar5 = iVar7 * 4;
        uVar2 = *(uint *)(iVar1 + iVar5);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 == 0xffffffff) {
          uVar4 = AnimationStateMachine::findState
                            (*(undefined4 *)(param_2 + 0x28),*(int *)(param_2 + 0xc) + iVar7 * 0xc,1
                            );
          *(int *)(iVar1 + iVar5) = (int)uVar4;
        }
        if ((int)uVar4 != -1) {
          uVar3 = uVar4;
        }
      }
    }
    else {
      std::operator+(asStack_30,(longlong)(int)param_2 + 0x100,in_r5);
      uVar3 = AnimationStateMachine::findState(*(undefined4 *)(param_2 + 0x28),asStack_30,1);
      std::string::~string(asStack_30);
      if ((int)uVar3 == -1) {
        uVar3 = 0xfffffffffffffffe;
      }
    }
  }
  else if ((dVar8 <= 1.0) && (0.0 <= dVar8)) {
    uVar3 = 0xffffffffffffffff;
  }
  return uVar3;
}


