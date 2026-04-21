/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::BotBehaviour
 * Entry: 006da02c
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::BotBehaviour(float*, dice::bf::ai::UrgeCurve*, int) */

void __thiscall
dice::bf::ai::BotBehaviour::BotBehaviour
          (BotBehaviour *this,float *param_1,UrgeCurve *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  void *pvVar6;
  ulonglong uVar5;
  longlong lVar7;
  ulonglong uVar8;
  string asStack_240 [12];
  string asStack_234 [12];
  string asStack_228 [12];
  string asStack_21c [12];
  string asStack_210 [12];
  string asStack_204 [12];
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  *(undefined ***)this = &PTR__UrgencyGenerator_00972688;
  *(undefined ***)this = &PTR__BotBehaviour_00944240;
  *(undefined4 *)(this + 8) = 0;
  std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
            ((__list_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x10));
  pvVar6 = operator_new__(param_3 << 2);
  if (pvVar6 == (void *)0x0) {
    std::string::string(asStack_240,"");
    std::string::string(asStack_234,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_240,0,asStack_234);
    std::operator<<(aoStack_1d8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_1f8);
    std::string::~string(asStack_234);
    std::string::~string(asStack_240);
  }
  *(void **)(this + 0x1c) = pvVar6;
  *(float **)(this + 0x20) = param_1;
  pvVar6 = operator_new__(param_3);
  if (pvVar6 == (void *)0x0) {
    std::string::string(asStack_228,"");
    std::string::string(asStack_21c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_228,0,asStack_21c);
    std::operator<<(aoStack_140,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_160);
    std::string::~string(asStack_21c);
    std::string::~string(asStack_228);
  }
  *(void **)(this + 0x24) = pvVar6;
  pvVar6 = operator_new__(param_3 << 2);
  if (pvVar6 == (void *)0x0) {
    std::string::string(asStack_210,"");
    std::string::string(asStack_204,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_210,0,asStack_204);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_204);
    std::string::~string(asStack_210);
  }
  *(void **)(this + 0x28) = pvVar6;
  uVar5 = 0;
  *(UrgeCurve **)(this + 0x2c) = param_2;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar2 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar2 = true;
      }
      if (bVar2) {
        uVar8 = (ulonglong)((longlong)param_3 + -1 << 0x20) >> 0x23;
        iVar4 = 0;
        if (0 < param_3 + -8) {
          do {
            *(float *)(*(int *)(this + 0x28) + iVar4) = 1e-05;
            iVar1 = (int)uVar5;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 4) = 1e-05;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 1) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 8) = 1e-05;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 2) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 0xc) = 1e-05;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 3) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 0x10) = 1e-05;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 4) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 0x14) = 1e-05;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 5) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 0x18) = 1e-05;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 6) = 1;
            *(float *)(*(int *)(this + 0x28) + iVar4 + 0x1c) = 1e-05;
            iVar4 = iVar4 + 0x20;
            *(undefined1 *)(*(int *)(this + 0x24) + iVar1 + 7) = 1;
            uVar5 = uVar5 + 8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    lVar3 = (longlong)param_3 - uVar5;
    lVar7 = (uVar5 & 0x3fffffff) << 2;
    if ((int)uVar5 < param_3) {
      do {
        *(float *)(*(int *)(this + 0x28) + (int)lVar7) = 1e-05;
        lVar7 = lVar7 + 4;
        *(undefined1 *)(*(int *)(this + 0x24) + (int)uVar5) = 1;
        uVar5 = uVar5 + 1;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return;
}


