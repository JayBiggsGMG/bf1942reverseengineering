/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::setTime
 * Entry: 008dd26c
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::setTime() */

void __thiscall dice::bf::ai::IPIMobileKnown::setTime(IPIMobileKnown *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}


