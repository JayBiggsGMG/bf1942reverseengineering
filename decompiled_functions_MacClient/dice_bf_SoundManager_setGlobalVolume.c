/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::setGlobalVolume
 * Entry: 003ca88c
 * Naming: semantic
 */


/* dice::bf::SoundManager::setGlobalVolume(float) */

void dice::bf::SoundManager::setGlobalVolume(float param_1)

{
  if (param_1 <= 1.0) {
    m_globalVolume = param_1;
    if (param_1 < 0.0) {
      m_globalVolume = 0.0;
    }
  }
  else {
    m_globalVolume = 1.0;
  }
  ITone::setGlobalVolume(m_globalVolume);
  return;
}


