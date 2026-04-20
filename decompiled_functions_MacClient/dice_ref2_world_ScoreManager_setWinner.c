/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::setWinner
 * Entry: 003d9dd8
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::setWinner(unsigned char) */

void __thiscall dice::ref2::world::ScoreManager::setWinner(ScoreManager *this,uchar param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)param_1;
  iVar2 = (**(code **)(*bf::game + 0x74))();
  if ((((iVar2 != 2) && (iVar2 = (**(code **)(*bf::game + 0x74))(), iVar2 != 5)) &&
      (this[0x5c] = (ScoreManager)param_1, uVar1 != 0)) && (uVar1 < 3)) {
    *(int *)(this + uVar1 * 0x50 + 0x5c) = *(int *)(this + uVar1 * 0x50 + 0x5c) + 1;
  }
  return;
}


