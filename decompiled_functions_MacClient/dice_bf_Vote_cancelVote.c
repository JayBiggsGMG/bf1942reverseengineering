/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::cancelVote
 * Entry: 004037bc
 * Naming: semantic
 */


/* dice::bf::Vote::cancelVote() */

void __thiscall dice::bf::Vote::cancelVote(Vote *this)

{
  *(float *)(this + 4) = 0.0;
  *this = (Vote)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x2c] = (Vote)0x0;
  return;
}


