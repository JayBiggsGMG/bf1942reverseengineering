// Original: voteInProgress
// Cleaned: voteInProgress
// Address: 0x08164ED0


/* dice::bf::Vote::voteInProgress() */

bool __thiscall dice::bf::Vote::voteInProgress(Vote *this)

{
  float fVar1;
  longdouble lVar2;
  
  fVar1 = *(float *)(this + 4);
  lVar2 = (longdouble)ref2::io::System::getExactTime();
  return lVar2 < (longdouble)fVar1;
}

