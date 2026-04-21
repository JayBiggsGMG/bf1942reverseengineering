/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::setTime
 * Entry: 008dd380
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::setTime() */

void __thiscall dice::bf::ai::IPIMobileReal::setTime(IPIMobileReal *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


