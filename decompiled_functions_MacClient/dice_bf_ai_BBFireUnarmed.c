/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireUnarmed::BBFireUnarmed
 * Entry: 006cc998
 * Naming: semantic
 */


/* dice::bf::ai::BBFireUnarmed::BBFireUnarmed(unsigned char, unsigned char) */

void __thiscall
dice::bf::ai::BBFireUnarmed::BBFireUnarmed(BBFireUnarmed *this,uchar param_1,uchar param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,(float *)0x0,(UrgeCurve *)0x0,iVar1);
  *(undefined ***)this = &PTR__BBFireUnarmed_00943fc0;
  this[4] = (BBFireUnarmed)param_1;
  this[5] = (BBFireUnarmed)param_2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_190,"");
    std::string::string(asStack_184,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_190,0,asStack_184);
    std::operator<<(aoStack_140,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_160);
    std::string::~string(asStack_184);
    std::string::~string(asStack_190);
  }
  *(void **)(this + 0x30) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_178,"");
    std::string::string(asStack_16c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_178,0,asStack_16c);
    std::operator<<(aoStack_a8,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_c8);
    std::string::~string(asStack_16c);
    std::string::~string(asStack_178);
  }
  *(void **)(this + 8) = pvVar2;
  iVar4 = 0;
  dVar5 = 0.0;
  *(undefined4 *)(this + 0xc) = 0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar4) = (float)dVar5;
    *(float *)(*(int *)(this + 0x30) + iVar4) = (float)dVar5;
    *(undefined4 *)(*(int *)(this + 8) + iVar4) = 0xffffffff;
    iVar4 = iVar4 + 4;
  }
  return;
}


