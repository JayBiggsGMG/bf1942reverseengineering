/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::getVoteCount
 * Entry: 004035fc
 * Naming: semantic
 */


/* dice::bf::Vote::getVoteCount() */

longlong __thiscall dice::bf::Vote::getVoteCount(Vote *this)

{
  if (this[0x2c] == (Vote)0x0) {
    sumVotes(this);
  }
  return (longlong)(int)this + 0x20;
}


