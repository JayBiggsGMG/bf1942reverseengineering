/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world9BFSoldier5speakEiRKSsS5_
 * Entry: 000ce330
 * Naming: semantic
 */


void __ZN4dice4ref25world9BFSoldier5speakEiRKSsS5_
               (int param_1,int param_2,byte *param_3,undefined8 param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  longlong lVar4;
  int iVar5;
  int *piVar6;
  ostream *poVar7;
  uint uVar8;
  int local_240;
  undefined1 auStack_23c [4];
  undefined4 local_238;
  int local_234;
  undefined1 auStack_230 [4];
  int local_22c;
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [16];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  lVar4 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (lVar4 != 0) {
    std::string::string(asStack_228,"HandSign_Freeze");
    iVar5 = dice::anim::AnimationStateMachine::findState(lVar4,asStack_228,1);
    std::string::~string(asStack_228);
    if (iVar5 < 0) {
      std::string::string(asStack_21c,"");
      std::string::string(asStack_210,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,4,asStack_21c,0,asStack_210);
      std::operator<<(aoStack_1c8,"handsign not found");
      dice::ref2::Debug::~Debug(aDStack_1e8);
      std::string::~string(asStack_210);
      std::string::~string(asStack_21c);
    }
    else {
      if (param_2 < 0) {
        param_2 = 0;
      }
      else if (6 < param_2) {
        param_2 = 6;
      }
      dice::anim::AnimationStateMachineInstance::setCurrentState
                ((AnimationStateMachineInstance *)(param_1 + 0x370),iVar5 + param_2);
      local_234 = param_1 + 0x580;
      local_238 = *(undefined4 *)(param_1 + 0x584);
      std::__list_deleter<int,std::allocator<int>>::erase
                (auStack_23c,param_1 + 0x57c,&local_238,&local_234);
      uVar8 = 0;
      *(float *)(param_1 + 0x578) = 0.0;
      bVar1 = *param_3;
      lVar4 = -(((ulonglong)(uint)bVar1 << 0x20) >> 0x27) << 0x20;
      while( true ) {
        uVar2 = bVar1 & 0x7f;
        if (lVar4 < 0) {
          uVar2 = *(uint *)(param_3 + 4);
        }
        if (uVar2 <= uVar8) break;
        if (lVar4 < 0) {
          pbVar3 = *(byte **)(param_3 + 8);
        }
        else {
          pbVar3 = param_3 + 1;
        }
        local_240 = (int)(char)pbVar3[uVar8];
        local_22c = param_1 + 0x580;
        std::__list_deleter<int,std::allocator<int>>::insert
                  (auStack_230,param_1 + 0x57c,&local_22c,&local_240);
        uVar8 = uVar8 + 1;
      }
      piVar6 = (int *)dice::bf::ITone::create();
      if (piVar6 == (int *)0x0) {
        std::string::string(asStack_204,"");
        std::string::string(asStack_210,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_204,0,asStack_210);
        poVar7 = std::operator<<(aoStack_130,"couldn\'t create tone in speak for:");
        std::operator<<(poVar7,param_4);
        dice::ref2::Debug::~Debug(aDStack_150);
        std::string::~string(asStack_210);
        std::string::~string(asStack_204);
      }
      (**(code **)(*piVar6 + 100))(piVar6,param_4,0,0);
      std::string::string(asStack_1f8,"");
      std::string::string(asStack_210,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_1f8,0,asStack_210);
      std::operator<<(aoStack_98,"TL: BFSoldier Speak??");
      dice::ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_210);
      std::string::~string(asStack_1f8);
    }
  }
  return;
}


