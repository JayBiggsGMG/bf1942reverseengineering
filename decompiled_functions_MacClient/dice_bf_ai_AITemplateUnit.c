/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::AITemplateUnit
 * Entry: 00667420
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::AITemplateUnit() */

void __thiscall dice::bf::ai::AITemplateUnit::AITemplateUnit(AITemplateUnit *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined ***)this = &PTR__AITemplatePlugIn_00972444;
  *(undefined ***)this = &PTR__AITemplateUnit_00942fd4;
  *(undefined4 *)(this + 4) = 0xffffffff;
  iVar1 = (**(code **)(*IAISettings::instance + 0x30))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_180,0,asStack_174);
    std::operator<<(aoStack_130,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
  }
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 0x34))();
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_168,"");
    std::string::string(asStack_15c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_168,0,asStack_15c);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
  }
  *(void **)(this + 0xc) = pvVar2;
  *(undefined4 *)(this + 0x10) = 0x309;
  iVar1 = 0;
  this[0x14] = (AITemplateUnit)0x0;
  this[0x15] = (AITemplateUnit)0x0;
  this[0x16] = (AITemplateUnit)0x0;
  this[0x17] = (AITemplateUnit)0x0;
  *(undefined4 *)(this + 0x18) = 0xe;
  for (iVar4 = 0; iVar3 = (**(code **)(*IAISettings::instance + 0x34))(), iVar4 < iVar3;
      iVar4 = iVar4 + 1) {
    *(undefined4 *)(*(int *)(this + 0xc) + iVar1) = 0;
    iVar1 = iVar1 + 4;
  }
  iVar4 = 0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 0x30))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    *(undefined4 *)(*(int *)(this + 8) + iVar4) = 0;
    iVar4 = iVar4 + 4;
  }
  return;
}


