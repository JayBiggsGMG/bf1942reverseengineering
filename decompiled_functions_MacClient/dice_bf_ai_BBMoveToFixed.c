/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMoveToFixed::BBMoveToFixed
 * Entry: 006cfaa4
 * Naming: semantic
 */


/* dice::bf::ai::BBMoveToFixed::BBMoveToFixed(unsigned char, unsigned char) */

void __thiscall
dice::bf::ai::BBMoveToFixed::BBMoveToFixed(BBMoveToFixed *this,uchar param_1,uchar param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,(float *)0x0,(UrgeCurve *)0x0,iVar1);
  *(undefined ***)this = &PTR__BBMoveToFixed_009440c0;
  this[4] = (BBMoveToFixed)param_1;
  this[5] = (BBMoveToFixed)param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_e0,"");
    std::string::string(asStack_d4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_d4);
    std::string::~string(asStack_e0);
  }
  *(void **)(this + 0x30) = pvVar2;
  dVar5 = 0.0;
  iVar4 = 0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar4) = (float)dVar5;
    *(float *)(*(int *)(this + 0x30) + iVar4) = (float)dVar5;
    iVar4 = iVar4 + 4;
  }
  return;
}


