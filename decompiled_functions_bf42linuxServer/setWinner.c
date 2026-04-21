// Original: setWinner
// Cleaned: setWinner
// Address: 0x08168BF0


/* dice::ref2::world::ScoreManager::setWinner(unsigned char) */

void __thiscall dice::ref2::world::ScoreManager::setWinner(ScoreManager *this,uchar param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*bf::game + 0x74))(bf::game);
  if (iVar1 != 2) {
    iVar1 = (**(code **)(*bf::game + 0x74))(bf::game);
    if ((iVar1 != 5) && (this[0x5c] = (ScoreManager)param_1, (byte)(param_1 - 1) < 2)) {
      *(int *)(this + (uint)param_1 * 0x50 + 0x5c) =
           *(int *)(this + (uint)param_1 * 0x50 + 0x5c) + 1;
    }
  }
  return;
}

