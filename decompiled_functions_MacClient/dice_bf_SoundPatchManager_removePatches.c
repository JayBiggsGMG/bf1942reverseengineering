/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchManager::removePatches
 * Entry: 003cd020
 * Naming: semantic
 */


/* dice::bf::SoundPatchManager::removePatches() */

void dice::bf::SoundPatchManager::removePatches(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_30 [4];
  undefined4 local_2c [11];
  
  puVar2 = m_removeObjects + DAT_00a61d6c;
  if (m_removeObjects != puVar2) {
    for (puVar1 = m_removeObjects; puVar1 != puVar2; puVar1 = puVar1 + 1) {
      local_2c[0] = *(undefined4 *)*puVar1;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_30,&m_objects,local_2c);
      operator_delete((void *)*puVar1);
    }
  }
  if (DAT_00a61d6c != 0) {
    DAT_00a61d6c = 0;
  }
  return;
}


