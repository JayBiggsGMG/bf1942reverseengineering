/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::setTime
 * Entry: 008dd868
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::setTime() */

void __thiscall dice::bf::ai::IPIPhysicalReal::setTime(IPIPhysicalReal *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


