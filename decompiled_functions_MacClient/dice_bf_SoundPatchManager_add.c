/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchManager::add
 * Entry: 003cce68
 * Naming: semantic
 */


/* dice::bf::SoundPatchManager::add(dice::bf::SoundPatch*) */

undefined4 * dice::bf::SoundPatchManager::add(SoundPatch *param_1)

{
  undefined4 *puVar1;
  SoundPatch *pSStack00000018;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  pSStack00000018 = param_1;
  puVar1 = operator_new(4);
  local_1c[0] = DAT_00a61d88;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_20,&m_objects,local_1c,&stack0x00000018);
  *puVar1 = DAT_00a61d88;
  return puVar1;
}


