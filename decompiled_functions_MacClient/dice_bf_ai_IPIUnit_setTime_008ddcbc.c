/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::setTime
 * Entry: 008ddcbc
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::setTime() */

void __thiscall dice::bf::ai::IPIUnit::setTime(IPIUnit *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


