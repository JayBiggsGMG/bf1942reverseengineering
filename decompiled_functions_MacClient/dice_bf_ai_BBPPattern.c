/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPPattern::BBPPattern
 * Entry: 006aba24
 * Naming: semantic
 */


/* dice::bf::ai::BBPPattern::BBPPattern() */

void __thiscall dice::bf::ai::BBPPattern::BBPPattern(BBPPattern *this)

{
  ulong uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined **)this = &DAT_00972628;
  *(undefined **)this = &DAT_00943b90;
  uVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(uVar1);
  if (pvVar2 == (void *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(void **)(this + 4) = pvVar2;
  for (iVar4 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar4 < iVar3;
      iVar4 = iVar4 + 1) {
    *(undefined1 *)(*(int *)(this + 4) + iVar4) = 0;
  }
  return;
}


