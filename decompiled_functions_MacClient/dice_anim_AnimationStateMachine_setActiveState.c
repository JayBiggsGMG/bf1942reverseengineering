/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::setActiveState
 * Entry: 003a6d98
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::setActiveState(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::setActiveState(AnimationStateMachine *this,string *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar6;
  byte *pbVar4;
  undefined8 uVar3;
  ostream *poVar5;
  uint *puVar7;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  undefined1 auStack_98 [152];
  
  puVar7 = *(uint **)(this + 0x10);
  while( true ) {
    if (puVar7 == (uint *)(*(int *)(this + 0x10) + *(int *)(this + 0x14) * 4)) {
      pbVar4 = (byte *)(**(code **)(*ref2::io::mainConsole + 0x78))();
      if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)*pbVar4 & 0x7f;
      }
      else {
        uVar2 = (ulonglong)*(uint *)(pbVar4 + 4);
      }
      if (uVar2 != 0) {
        std::string::string(asStack_c4,"");
        std::string::string(asStack_d0,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_c4,0,asStack_d0);
        uVar3 = (**(code **)(*ref2::io::mainConsole + 0x78))();
        poVar5 = std::operator<<(auStack_98,uVar3);
        poVar5 = std::operator<<(poVar5," state not found: ");
        std::operator<<(poVar5,param_1);
        ref2::Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_d0);
        std::string::~string(asStack_c4);
      }
      return;
    }
    uVar1 = *puVar7;
    cVar6 = std::operator==((ulonglong)uVar1 + 0x100,param_1);
    if (cVar6 != '\0') break;
    puVar7 = puVar7 + 1;
  }
  *(uint *)(this + 0x428) = uVar1;
  return;
}


