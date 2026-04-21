/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::initFrame
 * Entry: 003d090c
 * Naming: semantic
 */


/* dice::bf::VoiceManager::initFrame() */

void dice::bf::VoiceManager::initFrame(void)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined1 auStack_48 [4];
  undefined *local_44;
  undefined1 auStack_40 [4];
  undefined4 *local_3c;
  undefined1 auStack_38 [4];
  undefined *local_34 [13];
  
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < DAT_00a61fd4; uVar4 = uVar4 + 1) {
    local_4c = *(undefined4 **)(m_playingVoices + iVar5);
    cVar3 = (**(code **)(*(int *)*local_4c + 0x14))();
    if (cVar3 == '\0') {
      local_34[0] = &DAT_00a61fec;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_38,&m_availableVoices,local_34,&local_4c);
    }
    else if (m_maxVoicesEffective == m_voiceQueue) {
      (**(code **)(*(int *)*local_4c + 0x5c))();
      local_44 = &DAT_00a61fec;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_48,&m_availableVoices,&local_44,&local_4c);
    }
    else {
      local_3c = &DAT_00a61fa4;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_40,&m_voiceQueue,&local_3c,&local_4c);
    }
    iVar5 = iVar5 + 4;
  }
  puVar2 = DAT_00a61ff0;
  if (DAT_00a61fd4 != 0) {
    DAT_00a61fd4 = 0;
  }
  while (puVar2 != &DAT_00a61fec) {
    puVar1 = *(undefined **)(puVar2 + 4);
    Voice::silence(*(Voice **)(puVar2 + 8));
    puVar2 = puVar1;
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::sort<std::less<void_const*>>
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)&m_voiceQueue,local_50);
  return;
}


