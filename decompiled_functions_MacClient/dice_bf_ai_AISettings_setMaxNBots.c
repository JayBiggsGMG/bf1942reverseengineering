/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::setMaxNBots
 * Entry: 0072536c
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::setMaxNBots(int) */

void __thiscall dice::bf::ai::AISettings::setMaxNBots(AISettings *this,int param_1)

{
  AIRadio *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(int *)(this + 8) = param_1;
  this_00 = operator_new(0x10);
  if (this_00 == (AIRadio *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    AIRadio::AIRadio(this_00);
  }
  return;
}


