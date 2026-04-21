/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
 * Entry: 008df27c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*
   dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>
   >(dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*) */

BAPVariable *
dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>(BAPVariable *param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (param_1 == (BAPVariable *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return param_1;
}


