/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPICover::setTime
 * Entry: 008dd148
 * Naming: semantic
 */


/* dice::bf::ai::IPICover::setTime() */

void __thiscall dice::bf::ai::IPICover::setTime(IPICover *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


