/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::speakLine
 * Entry: 000ce1bc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::speakLine(int, std::string const&) */

void __thiscall dice::ref2::world::BFSoldier::speakLine(BFSoldier *this,int param_1,string *param_2)

{
  string sVar1;
  uint uVar2;
  string *psVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int local_f0;
  undefined1 auStack_ec [4];
  BFSoldier *local_e8;
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  if ((-1 < param_1) && (param_1 < 7)) {
    lVar4 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
    if (lVar4 == 0) {
      return;
    }
    std::string::string(asStack_e4,"HandSign_Freeze");
    iVar5 = anim::AnimationStateMachine::findState(lVar4,asStack_e4,1);
    std::string::~string(asStack_e4);
    if (iVar5 < 0) {
      std::string::string(asStack_d8,"");
      std::string::string(asStack_cc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d8,0,asStack_cc);
      std::operator<<(aoStack_a0,"handsign not found");
      Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_cc);
      std::string::~string(asStack_d8);
      return;
    }
    anim::AnimationStateMachineInstance::setCurrentState
              ((AnimationStateMachineInstance *)(this + 0x370),iVar5 + param_1);
  }
  sVar1 = *param_2;
  uVar6 = 0;
  lVar4 = -(((ulonglong)(uint)(byte)sVar1 << 0x20) >> 0x27) << 0x20;
  while( true ) {
    uVar2 = (byte)sVar1 & 0x7f;
    if (lVar4 < 0) {
      uVar2 = *(uint *)(param_2 + 4);
    }
    if (uVar2 <= uVar6) break;
    if (lVar4 < 0) {
      psVar3 = *(string **)(param_2 + 8);
    }
    else {
      psVar3 = param_2 + 1;
    }
    local_f0 = (int)(char)psVar3[uVar6];
    local_e8 = this + 0x580;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_ec,(longlong)(int)this + 0x57c,&local_e8,&local_f0);
    uVar6 = uVar6 + 1;
  }
  return;
}


