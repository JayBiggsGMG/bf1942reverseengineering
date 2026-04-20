/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::setTime
 * Entry: 006697cc
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::setTime() */

void __thiscall dice::bf::ai::IPIArmamentKnown::setTime(IPIArmamentKnown *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


