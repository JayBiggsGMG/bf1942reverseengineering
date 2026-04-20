/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::voteInProgress
 * Entry: 004037fc
 * Naming: semantic
 */


/* dice::bf::Vote::voteInProgress() */

uint __thiscall dice::bf::Vote::voteInProgress(Vote *this)

{
  double dVar1;
  
  dVar1 = (double)ref2::io::System::getExactTime();
  return ((uint)(byte)((dVar1 < (double)*(float *)(this + 4)) << 2) << 0x1c) >> 0x1e;
}


