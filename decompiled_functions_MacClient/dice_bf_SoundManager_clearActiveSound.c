/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::clearActiveSound
 * Entry: 003ca83c
 * Naming: semantic
 */


/* dice::bf::SoundManager::clearActiveSound(dice::bf::SoundId*) */

undefined8 dice::bf::SoundManager::clearActiveSound(SoundId *param_1)

{
  if (param_1 != (SoundId *)0x0) {
    SoundId::clear(param_1);
  }
  m_activeSound = 0;
  m_activeTone = 0;
  return 0;
}


