/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::updateVoice
 * Entry: 003d0a68
 * Naming: semantic
 */


/* dice::bf::VoiceManager::updateVoice(dice::bf::Voice*) */

void dice::bf::VoiceManager::updateVoice(Voice *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(*(int *)param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x50))(piVar1);
    _MPEnterCriticalRegion(uVar2,0xffffffff7fffffff);
    (**(code **)(*piVar1 + 0x1c))((double)m_currentFrameTime,piVar1);
    (**(code **)(*piVar1 + 0x50))(piVar1);
    _MPExitCriticalRegion();
  }
  return;
}


