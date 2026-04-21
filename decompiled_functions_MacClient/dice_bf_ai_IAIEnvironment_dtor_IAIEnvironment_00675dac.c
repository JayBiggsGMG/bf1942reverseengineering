/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IAIEnvironment::~IAIEnvironment
 * Entry: 00675dac
 * Naming: semantic
 */


/* dice::bf::ai::IAIEnvironment::~IAIEnvironment() */

void __thiscall dice::bf::ai::IAIEnvironment::~IAIEnvironment(IAIEnvironment *this)

{
  *(undefined ***)this = &PTR__IAIEnvironment_009436c4;
  instance = 0;
  operator_delete(this);
  return;
}


