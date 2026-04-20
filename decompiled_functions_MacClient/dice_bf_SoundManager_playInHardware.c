/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::playInHardware
 * Entry: 003cad2c
 * Naming: semantic
 */


/* dice::bf::SoundManager::playInHardware() */

void dice::bf::SoundManager::playInHardware(void)

{
  undefined4 *puVar1;
  
  if (m_forceHardwareOnly == '\0') {
    puVar1 = m_toneBuffers;
    if (DAT_00a61cd4 != 0) {
      while (puVar1 = puVar1 + 1, puVar1 != m_toneBuffers + DAT_00a61cd4) {
        (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1,2);
      }
    }
    m_forceHardwareOnly = '\x01';
    m_forceSoftwareOnly = 0;
    VoiceManager::flush();
  }
  return;
}


