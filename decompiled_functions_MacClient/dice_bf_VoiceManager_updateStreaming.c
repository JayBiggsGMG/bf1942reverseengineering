/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::updateStreaming
 * Entry: 003d0b00
 * Naming: semantic
 */


/* dice::bf::VoiceManager::updateStreaming() */

void dice::bf::VoiceManager::updateStreaming(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _MPEnterCriticalRegion(m_voiceQueueMutex,0xffffffff7fffffff);
  puVar2 = m_playingVoicesAsync + DAT_00a61fbc;
  for (puVar1 = m_playingVoicesAsync; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    updateVoice((Voice *)*puVar1);
  }
  _MPExitCriticalRegion(m_voiceQueueMutex);
  return;
}


