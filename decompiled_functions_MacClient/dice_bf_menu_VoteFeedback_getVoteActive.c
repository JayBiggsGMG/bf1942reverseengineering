/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::getVoteActive
 * Entry: 00504658
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::getVoteActive() */

ulonglong __thiscall dice::bf::menu::VoteFeedback::getVoteActive(VoteFeedback *this)

{
  return ((-(ulonglong)*(uint *)(this + 0xc) | (ulonglong)*(uint *)(this + 0xc)) << 0x20) >> 0x3f;
}


