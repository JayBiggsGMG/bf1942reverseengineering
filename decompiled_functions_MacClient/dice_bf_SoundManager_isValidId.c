/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::isValidId
 * Entry: 003cab2c
 * Naming: semantic
 */


/* dice::bf::SoundManager::isValidId(dice::bf::SoundId&) */

undefined8 dice::bf::SoundManager::isValidId(SoundId *param_1)

{
  undefined8 uVar1;
  
  if (*(int *)param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = operator==((SoundId *)&m_activeSound,param_1);
  }
  return uVar1;
}


