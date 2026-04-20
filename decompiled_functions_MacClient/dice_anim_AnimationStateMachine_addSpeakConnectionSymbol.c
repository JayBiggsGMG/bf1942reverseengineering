/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::addSpeakConnectionSymbol
 * Entry: 003a6190
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::addSpeakConnectionSymbol(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::addSpeakConnectionSymbol
          (AnimationStateMachine *this,string *param_1)

{
  string sVar1;
  string *psVar2;
  ostream *poVar3;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar2 = param_1 + 1;
  }
  else {
    psVar2 = *(string **)(param_1 + 8);
  }
  sVar1 = *psVar2;
  if (((char)sVar1 < 0) || (0xff < (char)sVar1)) {
    std::string::string(asStack_170,"");
    std::string::string(asStack_164,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_170,0,asStack_164);
    poVar3 = std::operator<<(aoStack_128,"addSpeakConnectionSymbol not found:");
    std::operator<<(poVar3,param_1);
    ref2::Debug::~Debug(aDStack_148);
    std::string::~string(asStack_164);
    std::string::~string(asStack_170);
  }
  *(int *)(this + (char)sVar1 * 4 + 0x1c) = *(int *)(this + 0x14) + -1;
  if (*(int *)(this + (char)sVar1 * 4 + 0x1c) == 0) {
    std::string::string(asStack_158,"");
    std::string::string(asStack_164,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_164);
    poVar3 = std::operator<<(aoStack_90,"addSpeakConnectionSymbol no active state for symbol:");
    std::operator<<(poVar3,param_1);
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_164);
    std::string::~string(asStack_158);
  }
  return;
}


