/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ScalarMap::ScalarMap
 * Entry: 006145f8
 * Naming: semantic
 */


/* dice::bf::ai::ScalarMap::ScalarMap(int, int) */

void __thiscall dice::bf::ai::ScalarMap::ScalarMap(ScalarMap *this,int param_1,int param_2)

{
  void *pvVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  pvVar1 = operator_new__(param_1 * param_2 * 4);
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *(void **)(this + 8) = pvVar1;
  return;
}


