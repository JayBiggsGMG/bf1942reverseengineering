/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchManager::removeUpdate
 * Entry: 003ccf38
 * Naming: semantic
 */


/* dice::bf::SoundPatchManager::removeUpdate(dice::bf::SoundPatchId*) */

void dice::bf::SoundPatchManager::removeUpdate(SoundPatchId *param_1)

{
  SoundPatchId *pSStack00000018;
  uint local_10;
  
  if (param_1 != (SoundPatchId *)0x0) {
    local_10 = (uint)local_10._1_3_;
    pSStack00000018 = param_1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&m_removeObjects,&stack0x00000018,local_10);
  }
  return;
}


