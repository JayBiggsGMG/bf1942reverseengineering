/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::playInSoftware
 * Entry: 003cadf0
 * Naming: semantic
 */


/* dice::bf::SoundManager::playInSoftware() */

void dice::bf::SoundManager::playInSoftware(void)

{
  undefined4 *puVar1;
  
  if (m_forceSoftwareOnly == '\0') {
    puVar1 = m_toneBuffers;
    if (DAT_00a61cd4 != 0) {
      while (puVar1 = puVar1 + 1, puVar1 != m_toneBuffers + DAT_00a61cd4) {
        (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1,4);
      }
    }
    m_forceSoftwareOnly = '\x01';
    m_forceHardwareOnly = 0;
    VoiceManager::flush();
  }
  return;
}


