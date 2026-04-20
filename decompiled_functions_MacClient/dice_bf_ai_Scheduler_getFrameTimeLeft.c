/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Scheduler::getFrameTimeLeft
 * Entry: 006531fc
 * Naming: semantic
 */


/* dice::bf::ai::Scheduler::getFrameTimeLeft() */

double __thiscall dice::bf::ai::Scheduler::getFrameTimeLeft(Scheduler *this)

{
  double dVar1;
  
  dVar1 = (double)ref2::io::System::getExactTime();
  return (*(double *)(this + 4) + *(double *)(this + 0xc)) - dVar1;
}


