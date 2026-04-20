/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::deleteAllSounds
 * Entry: 003ca76c
 * Naming: semantic
 */


/* dice::bf::SoundManager::deleteAllSounds() */

void dice::bf::SoundManager::deleteAllSounds(void)

{
  int *piVar1;
  
  piVar1 = m_toneBuffers;
  if (DAT_00a61cd4 != 0) {
    while (piVar1 = piVar1 + 1, piVar1 != m_toneBuffers + DAT_00a61cd4) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))();
      }
    }
  }
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::clear
            ((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
             &m_playingBuffers);
  DAT_00a61cd4 = 0;
  std::
  __tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
  ::clear((__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
           *)&m_fileToBufferId);
  clearActiveSound((SoundId *)0x0);
  return;
}


