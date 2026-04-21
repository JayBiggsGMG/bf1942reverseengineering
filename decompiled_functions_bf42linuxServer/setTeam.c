// Original: setTeam
// Cleaned: setTeam
// Address: 0x0805C720


/* dice::bf::BFPlayer::setTeam(int) */

void __thiscall dice::bf::BFPlayer::setTeam(BFPlayer *this,int param_1)

{
  if (*(int *)(this + 0x7c) != param_1) {
    *(undefined4 *)(this + 0x90) = 0;
  }
  *(int *)(this + 0x7c) = param_1;
  return;
}

