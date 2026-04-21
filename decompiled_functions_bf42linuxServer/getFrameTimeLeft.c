// Original: getFrameTimeLeft
// Cleaned: getFrameTimeLeft
// Address: 0x0860D6D0


/* dice::bf::ai::Scheduler::getFrameTimeLeft() */

longdouble __thiscall dice::bf::ai::Scheduler::getFrameTimeLeft(Scheduler *this)

{
  double dVar1;
  double dVar2;
  longdouble lVar3;
  
  dVar1 = *(double *)(this + 0xc);
  dVar2 = *(double *)(this + 4);
  lVar3 = (longdouble)ref2::io::System::getExactTime();
  return (longdouble)(dVar1 + dVar2) - lVar3;
}

