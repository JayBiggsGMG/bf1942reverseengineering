/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::updateTime
 * Entry: 00504978
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::updateTime() */

void __thiscall dice::bf::menu::VoteFeedback::updateTime(VoteFeedback *this)

{
  if (*(int *)(this + 0xc) != 0) {
    generateMsg(this,*(ActiveVote **)(*(int *)(this + 0x10) + 8));
  }
  return;
}


