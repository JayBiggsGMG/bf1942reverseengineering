/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::setTime
 * Entry: 008dd490
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::setTime() */

void __thiscall dice::bf::ai::IPIPhysicalKnown::setTime(IPIPhysicalKnown *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


