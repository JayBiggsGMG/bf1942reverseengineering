/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::getFreeVoices
 * Entry: 003d0e5c
 * Naming: semantic
 */


/* dice::bf::VoiceManager::getFreeVoices() */

longlong dice::bf::VoiceManager::getFreeVoices(void)

{
  return (ulonglong)m_maxVoicesEffective - (ulonglong)DAT_00a61fd4;
}


