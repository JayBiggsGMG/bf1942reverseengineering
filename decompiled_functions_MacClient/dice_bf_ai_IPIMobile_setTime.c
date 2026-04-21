/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobile::setTime
 * Entry: 008dd1d4
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobile::setTime() */

void __thiscall dice::bf::ai::IPIMobile::setTime(IPIMobile *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


