/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::play
 * Entry: 003cabc4
 * Naming: semantic
 */


/* dice::bf::SoundManager::play(dice::bf::SoundId&) */

void dice::bf::SoundManager::play(SoundId *param_1)

{
  int *piVar1;
  char cVar3;
  node *pnVar2;
  void *local_20;
  void *local_1c;
  void *apvStack_18 [6];
  
  cVar3 = isValidId(param_1);
  if (cVar3 == '\0') {
    clearActiveSound((SoundId *)0x0);
  }
  else {
    piVar1 = *(int **)(m_toneBuffers + *(int *)param_1 * 4);
    (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1 + 4));
    pnVar2 = (node *)std::
                     __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                             *)&m_playingBuffers);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    __generic_iterator<(__bool8)0>::__generic_iterator
              ((__generic_iterator<(__bool8)0> *)&local_20,pnVar2);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    find<void_const*>(&local_1c);
    if (local_1c == local_20) {
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      insert_one(apvStack_18);
    }
  }
  return;
}


