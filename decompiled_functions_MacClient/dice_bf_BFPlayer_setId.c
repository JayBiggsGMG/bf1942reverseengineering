/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setId
 * Entry: 008c290c
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setId(int) */

void __thiscall dice::bf::BFPlayer::setId(BFPlayer *this,int param_1)

{
  if (*(int *)(this + 0x60) != -1) {
    return;
  }
  *(int *)(this + 0x60) = param_1;
  return;
}


