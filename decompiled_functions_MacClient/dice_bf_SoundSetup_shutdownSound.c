/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::shutdownSound
 * Entry: 005e8174
 * Naming: semantic
 */


/* dice::bf::SoundSetup::shutdownSound() */

undefined8 __thiscall dice::bf::SoundSetup::shutdownSound(SoundSetup *this)

{
  GroupVolumeManager::unregisterAll();
  if (this[4] != (SoundSetup)0x0) {
    if (*(int **)this != (int *)0x0) {
      (**(code **)(**(int **)this + 0x20))();
    }
    VoiceManager::setMaxVoices(0);
    g_bFinishVoiceManagerHelperThreadWithVeryLongNameSoThere = 1;
    _MPWaitOnQueue(DAT_00a91e28,0,0,0,"ork/Versions/A/Ink");
    _MPDeleteQueue(DAT_00a91e28);
    DAT_00a91e28 = 0;
    _MPDeleteCriticalRegion(VoiceManager::m_voiceQueueMutex);
    ref2::Profiler::unregisterThread(ref2::profiler,*(uint *)(this + 0x48));
    SoundManager::deleteAllSounds();
    ref2::world::ListenerBF::release();
    mills::IDriver::release();
  }
  return 1;
}


