/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::copyState2
 * Entry: 003a6cb8
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::copyState2(std::string, std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::copyState2
          (AnimationStateMachine *this,string *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float local_30;
  float local_2c;
  string asStack_28 [12];
  string asStack_1c [28];
  
  iVar1 = *(int *)(this + 0x428);
  if (iVar1 != 0) {
    pfVar5 = &local_30;
    local_30 = 0.0;
    iVar4 = 0;
    local_2c = 0.0;
    uVar3 = (ulonglong)*(uint *)(iVar1 + 0x110);
    for (iVar6 = 0; (uVar3 != 0 && (iVar6 < 2)); iVar6 = iVar6 + 1) {
      iVar2 = *(int *)(iVar1 + 0x10c) + iVar4;
      iVar4 = iVar4 + 0xc;
      *pfVar5 = *(float *)(iVar2 + 4);
      pfVar5 = pfVar5 + 1;
      uVar3 = uVar3 - 1;
    }
    std::string::string(asStack_28,param_2);
    std::string::string(asStack_1c,asStack_28);
    __ZN4dice4anim21AnimationStateMachine9copyStateESsRKSsS4_fS4_f
              ((double)local_30,(double)local_2c,this,asStack_1c,param_3);
    std::string::~string(asStack_1c);
    std::string::~string(asStack_28);
  }
  return;
}


