/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::removeSound
 * Entry: 003cacb4
 * Naming: semantic
 */


/* dice::bf::SoundManager::removeSound(dice::bf::SoundId&) */

void dice::bf::SoundManager::removeSound(SoundId *param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)param_1;
  if (uVar1 != 0) {
    if (uVar1 < DAT_00a61cd4) {
      piVar2 = *(int **)(m_toneBuffers + uVar1 * 4);
      (**(code **)(*piVar2 + 0x1c))(piVar2,*(undefined4 *)(param_1 + 4));
    }
    clearActiveSound(param_1);
  }
  return;
}


