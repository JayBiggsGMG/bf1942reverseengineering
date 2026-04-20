/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::activate
 * Entry: 003ca920
 * Naming: semantic
 */


/* dice::bf::SoundManager::activate(dice::bf::SoundId&) */

undefined8 dice::bf::SoundManager::activate(SoundId *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  node *pnVar4;
  void *local_20;
  void *local_1c;
  void *apvStack_18 [6];
  
  if (*(int *)param_1 == 0) {
    uVar2 = clearActiveSound((SoundId *)0x0);
  }
  else {
    piVar1 = *(int **)(m_toneBuffers + *(int *)param_1 * 4);
    m_activeTone = (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(param_1 + 4));
    if (m_activeTone == 0) {
      iVar3 = (**(code **)(**(int **)(m_toneBuffers + *(int *)param_1 * 4) + 0x2c))();
      if ((*(char *)(iVar3 + 0xd) == '\0') && (*(int *)(param_1 + 4) != 0)) {
        uVar2 = clearActiveSound(param_1);
        return uVar2;
      }
      uVar2 = (**(code **)(**(int **)(m_toneBuffers + *(int *)param_1 * 4) + 0x24))();
      *(int *)(param_1 + 4) = (int)uVar2;
      piVar1 = *(int **)(m_toneBuffers + *(int *)param_1 * 4);
      m_activeTone = (**(code **)(*piVar1 + 0x18))(piVar1,uVar2);
      iVar3 = (**(code **)(**(int **)(m_toneBuffers + *(int *)param_1 * 4) + 0x2c))();
      if (*(char *)(iVar3 + 0xd) != '\0') {
        piVar1 = *(int **)(m_toneBuffers + *(int *)param_1 * 4);
        (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1 + 4));
        pnVar4 = (node *)std::
                         __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                         ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                                 *)&m_playingBuffers);
        std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
        __generic_iterator<(__bool8)0>::__generic_iterator
                  ((__generic_iterator<(__bool8)0> *)&local_20,pnVar4);
        std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
        find<void_const*>(&local_1c);
        if (local_1c == local_20) {
          std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
          insert_one(apvStack_18);
        }
      }
    }
    SoundId::operator=((SoundId *)&m_activeSound,param_1);
    uVar2 = 1;
  }
  return uVar2;
}


