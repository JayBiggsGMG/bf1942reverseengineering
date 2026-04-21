/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::playInAvailable
 * Entry: 003caeb4
 * Naming: semantic
 */


/* dice::bf::SoundManager::playInAvailable() */

void dice::bf::SoundManager::playInAvailable(void)

{
  undefined4 *puVar1;
  
  if ((m_forceSoftwareOnly != '\0') || (m_forceHardwareOnly != '\0')) {
    puVar1 = m_toneBuffers;
    if (DAT_00a61cd4 != 0) {
      while (puVar1 = puVar1 + 1, puVar1 != m_toneBuffers + DAT_00a61cd4) {
        (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1,0);
      }
    }
    m_forceSoftwareOnly = '\0';
    m_forceHardwareOnly = '\0';
    VoiceManager::flush();
  }
  return;
}


