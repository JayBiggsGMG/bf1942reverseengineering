/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationKnown::getSecurity
 * Entry: 008dc94c
 * Naming: semantic
 */


/* dice::bf::ai::InformationKnown::getSecurity() */

void __thiscall dice::bf::ai::InformationKnown::getSecurity(InformationKnown *this)

{
  (**(code **)(*IAITimer::instance + 8))();
  (**(code **)(*(int *)this + 0x14))(this);
  return;
}


