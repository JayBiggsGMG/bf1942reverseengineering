/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setTeam
 * Entry: 0054aa38
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setTeam(int) */

void __thiscall dice::bf::BFPlayer::setTeam(BFPlayer *this,int param_1)

{
  BFPlayer *pBVar1;
  
  if (*(int *)(this + 0x8c) != param_1) {
    *(undefined4 *)(this + 0xa0) = 0;
  }
  *(int *)(this + 0x8c) = param_1;
  pBVar1 = (BFPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (this == pBVar1) {
    BfMenu::checkLanguageSoundDir(*(BfMenu **)(setup + 0xc4));
  }
  return;
}


