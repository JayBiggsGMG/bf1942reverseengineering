/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchManager::remove
 * Entry: 003ccedc
 * Naming: semantic
 */


/* dice::bf::SoundPatchManager::remove(dice::bf::SoundPatchId*) */

void dice::bf::SoundPatchManager::remove(SoundPatchId *param_1)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  if (param_1 != (SoundPatchId *)0x0) {
    local_1c[0] = *(undefined4 *)param_1;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_20,&m_objects,local_1c);
    operator_delete(param_1);
  }
  return;
}


