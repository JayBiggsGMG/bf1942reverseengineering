// Original: getVoteCount
// Cleaned: getVoteCount
// Address: 0x08164C60


/* dice::bf::Vote::getVoteCount() */

Vote * __thiscall dice::bf::Vote::getVoteCount(Vote *this)

{
  if (this[0x2c] == (Vote)0x0) {
    sumVotes(this);
  }
  return this + 0x20;
}

