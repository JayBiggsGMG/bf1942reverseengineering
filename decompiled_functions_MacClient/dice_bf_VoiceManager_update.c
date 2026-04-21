/*
 * Program: Battlefield 1942
 * Function: dice::bf::VoiceManager::update
 * Entry: 003d0b8c
 * Naming: semantic
 */


/* dice::bf::VoiceManager::update(float) */

void dice::bf::VoiceManager::update(float param_1)

{
  longlong lVar1;
  double dVar2;
  uint local_60;
  uint local_5c;
  undefined4 *local_58;
  undefined1 auStack_54 [4];
  int local_50 [2];
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  dVar2 = (double)param_1;
  while (m_voiceQueue != 0) {
    local_58 = *(undefined4 **)(DAT_00a61fa4 + 8);
    (**(code **)(*(int *)*local_58 + 0x60))(dVar2);
    if (*(char *)((int)local_58 + 5) == '\0') {
      (**(code **)(*(int *)*local_58 + 0x58))();
    }
    *(undefined1 *)((int)local_58 + 5) = 1;
    local_60 = local_60 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&m_playingVoices,&local_58,local_60);
    local_50[0] = DAT_00a61fa4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_54,&m_voiceQueue,local_50);
  }
  _MPEnterCriticalRegion(m_voiceQueueMutex,0xffffffff7fffffff);
  local_5c = (uint)local_5c._1_3_;
  lVar1 = (ulonglong)m_playingVoices + ((ulonglong)DAT_00a61fd4 & 0x3fffffff) * 4;
  local_48 = m_playingVoices;
  local_40 = (undefined4)lVar1;
  __ZNSt13__vec_deleterImSaImEE6assignISt18__convert_iteratorISt21__reinterpret_convertIPmSt15__wrap_iteratorISt6vectorIPN4dice2bf5VoiceESaISL_EEPSL_EEEEEvT_SS_N10Metrowerks8int2typeILi1EEE
            (&m_playingVoicesAsync,(ulonglong)m_playingVoices,local_44,lVar1,local_3c,local_5c);
  _MPExitCriticalRegion(m_voiceQueueMutex);
  return;
}


