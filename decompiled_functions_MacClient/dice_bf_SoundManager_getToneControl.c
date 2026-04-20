/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::getToneControl
 * Entry: 003cab74
 * Naming: semantic
 */


/* dice::bf::SoundManager::getToneControl(dice::bf::SoundId&) */

undefined4 dice::bf::SoundManager::getToneControl(SoundId *param_1)

{
  char cVar2;
  undefined4 uVar1;
  
  cVar2 = isValidId(param_1);
  uVar1 = m_activeTone;
  if (cVar2 == '\0') {
    clearActiveSound((SoundId *)0x0);
    uVar1 = 0;
  }
  return uVar1;
}


