/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::setMaxVoices
 * Entry: 003d0e04
 * Naming: semantic
 */


/* dice::bf::VoiceManager::setMaxVoices(unsigned int) */

void dice::bf::VoiceManager::setMaxVoices(uint param_1)

{
  m_maxVoices = param_1;
  flush();
  reInit();
  return;
}


