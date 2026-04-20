/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::flush
 * Entry: 003d0cc8
 * Naming: semantic
 */


/* dice::bf::VoiceManager::flush() */

void dice::bf::VoiceManager::flush(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined *local_24 [9];
  
  if (m_voiceQueueMutex != 0) {
    while (m_voiceQueue != 0) {
      local_2c = DAT_00a61fa4;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_30,&m_voiceQueue,&local_2c);
    }
    _MPEnterCriticalRegion(m_voiceQueueMutex,0xffffffff7fffffff);
    if (DAT_00a61fbc != 0) {
      DAT_00a61fbc = 0;
    }
    _MPExitCriticalRegion(m_voiceQueueMutex);
    uVar1 = 0;
    iVar2 = 0;
    if (DAT_00a61fd4 != 0) {
      for (; uVar1 < DAT_00a61fd4; uVar1 = uVar1 + 1) {
        (**(code **)(*(int *)**(undefined4 **)(m_playingVoices + iVar2) + 0x5c))();
        local_24[0] = &DAT_00a61fec;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_28,&m_availableVoices,local_24,m_playingVoices + iVar2);
        iVar2 = iVar2 + 4;
      }
    }
    if (DAT_00a61fd4 != 0) {
      DAT_00a61fd4 = 0;
    }
  }
  return;
}


