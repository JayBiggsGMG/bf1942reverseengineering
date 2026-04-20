/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::checkTransitions
 * Entry: 003a80f4
 * Naming: semantic
 */


/* dice::anim::AnimationState::checkTransitions(float) */

int __thiscall dice::anim::AnimationState::checkTransitions(AnimationState *this,float param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar4;
  ostream *poVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  uint local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  dVar8 = (double)param_1;
  lVar3 = (longlong)(int)this;
  if (*(int *)(this + 0x30) == -1) {
    if (this[9] == (AnimationState)0x0) {
      if (((ulonglong)(byte)this[0x34] << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)this[0x34] & 0x7f;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(this + 0x38);
      }
      if (uVar2 == 0) {
        *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0xfc);
      }
      else {
        iVar6 = std::string::compare((string *)(this + 0x34),"_POSE_");
        if (iVar6 == 0) {
          *(undefined4 *)(this + 0x30) = 0xffff;
        }
        else {
          uVar4 = AnimationStateMachine::findState(*(undefined4 *)(this + 0x28),lVar3 + 0x34,1);
          *(undefined4 *)(this + 0x30) = uVar4;
        }
        if (*(int *)(this + 0x30) == -1) {
          std::string::string(asStack_dc,"");
          std::string::string(asStack_d0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_dc,0,asStack_d0);
          poVar5 = std::operator<<(aoStack_a0,"return to ");
          poVar5 = std::operator<<(poVar5,lVar3 + 0x34);
          std::operator<<(poVar5," not found");
          ref2::Debug::~Debug(aDStack_c0);
          std::string::~string(asStack_d0);
          std::string::~string(asStack_dc);
        }
      }
    }
    else {
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0xfc);
    }
    piVar7 = *(int **)(this + 0xe4);
    while( true ) {
      if (piVar7 == (int *)(*(int *)(this + 0xe4) + *(int *)(this + 0xe8) * 0x10)) break;
      iVar6 = AnimationStateMachine::findState(*(undefined4 *)(this + 0x28),piVar7 + 1,1);
      *piVar7 = iVar6;
      if (*piVar7 == -1) {
        local_e0 = local_e0 & 0xffffff;
        std::
        __vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
        erase(lVar3 + 0xe4,piVar7,local_e0);
        piVar7 = *(int **)(this + 0xe4);
      }
      else {
        piVar7 = piVar7 + 4;
      }
    }
  }
  iVar6 = *(int *)(this + 0x30);
  if (((dVar8 < 0.0) && (iVar6 == *(int *)(this + 0xfc))) &&
     (iVar1 = *(int *)(this + 0xe8), 0 < iVar1)) {
    iVar6 = _rand();
    iVar6 = *(int *)(*(int *)(this + 0xe4) + (iVar6 - (iVar6 / iVar1) * iVar1) * 0x10);
  }
  return iVar6;
}


