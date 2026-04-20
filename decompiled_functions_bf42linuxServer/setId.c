// Original: setId
// Cleaned: setId
// Address: 0x0805D160


/* dice::bf::BFPlayer::setId(int) */

void __thiscall dice::bf::BFPlayer::setId(BFPlayer *this,int param_1)

{
  if (*(int *)(this + 0x58) == -1) {
    *(int *)(this + 0x58) = param_1;
  }
  return;
}

