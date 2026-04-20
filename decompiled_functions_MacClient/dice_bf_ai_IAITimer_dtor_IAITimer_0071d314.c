/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IAITimer::~IAITimer
 * Entry: 0071d314
 * Naming: semantic
 */


/* dice::bf::ai::IAITimer::~IAITimer() */

void __thiscall dice::bf::ai::IAITimer::~IAITimer(IAITimer *this)

{
  *(undefined ***)this = &PTR__IAITimer_009458c0;
  instance = 0;
  operator_delete(this);
  return;
}


