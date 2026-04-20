/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::createToneBuffer
 * Entry: 003ca498
 * Naming: semantic
 */


/* dice::bf::SoundManager::createToneBuffer(dice::bf::ToneBufferDesc const&) */

void __thiscall dice::bf::SoundManager::createToneBuffer(SoundManager *this,ToneBufferDesc *param_1)

{
  char cVar2;
  pair *ppVar1;
  uint local_20;
  uint local_1c;
  int *local_18;
  undefined4 local_14 [5];
  
  *(undefined4 *)this = 0;
  if (DAT_00a61cd4 == 0) {
    local_14[0] = 0;
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&m_toneBuffers,local_14,local_20);
  }
  local_18 = (int *)IToneBuffer::create();
  cVar2 = (**(code **)(*local_18 + 8))(local_18,param_1);
  if (cVar2 == '\0') {
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  else {
    (**(code **)(*local_18 + 0x3c))(local_18,0x20);
    if (m_forceHardwareOnly == '\0') {
      if (m_forceSoftwareOnly != '\0') {
        (**(code **)(*local_18 + 0x40))(local_18,4);
      }
    }
    else {
      (**(code **)(*local_18 + 0x40))(local_18,2);
    }
    *(int *)this = DAT_00a61cd4;
    ppVar1 = std::
             __tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
             ::find_or_insert<dice::bf::ToneBufferDesc,dice::bf::BufferId>
                       ((__tree_deleter<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>,std::__map_do_transform<dice::bf::ToneBufferDesc,dice::bf::BufferId,std::less<dice::bf::ToneBufferDesc>,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::bf::ToneBufferDesc_const,dice::bf::BufferId>>>
                         *)&m_fileToBufferId,param_1);
    *(undefined4 *)(ppVar1 + 0x10) = *(undefined4 *)this;
    local_1c = (uint)local_1c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&m_toneBuffers,&local_18,local_1c);
  }
  return;
}


