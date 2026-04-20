/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setAnimationState
 * Entry: 000de4a8
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setAnimationState(int, std::string const&) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setAnimationState
          (BFSoldierTemplate *this,int param_1,string *param_2)

{
  ulonglong uVar1;
  int iVar2;
  ostream *poVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  uVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if ((uVar1 & 0xffffffff) != 0) {
    iVar2 = anim::AnimationStateMachine::findState(uVar1,param_2,1);
    if (iVar2 < 0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      poVar3 = std::operator<<(aoStack_88,"default init state not found: ");
      std::operator<<(poVar3,param_2);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    else if ((-1 < param_1) && (param_1 < 2)) {
      *(int *)(this + param_1 * 4 + 0x208) = iVar2;
    }
  }
  return;
}


