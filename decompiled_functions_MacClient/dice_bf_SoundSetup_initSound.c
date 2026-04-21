/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::initSound
 * Entry: 005e7efc
 * Naming: semantic
 */


/* dice::bf::SoundSetup::initSound() */

undefined8 __thiscall dice::bf::SoundSetup::initSound(SoundSetup *this)

{
  int *piVar1;
  undefined8 uVar2;
  FileStreamIn *this_00;
  char cVar4;
  int iVar3;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  if (this[4] == (SoundSetup)0x0) {
    this_00 = operator_new(0x10);
    if (this_00 != (FileStreamIn *)0x0) {
      mills::pc::FileStreamIn::FileStreamIn(this_00);
    }
    *(FileStreamIn **)this = this_00;
    cVar4 = mills::IDriver::create();
    piVar1 = mills::IDriver::m_driver;
    if (cVar4 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(**(int **)(setup + 0x90) + 0x3c))();
      cVar4 = (**(code **)(*piVar1 + 8))(piVar1,uVar2,*(undefined4 *)this);
      if (cVar4 == '\0') {
        uVar2 = 0;
      }
      else {
        ref2::world::ListenerBF::init();
        std::string::string(asStack_40,"");
        std::string::string(asStack_34,"ROOT/");
        __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_(asStack_34,asStack_40);
        std::string::~string(asStack_34);
        this[4] = (SoundSetup)0x1;
        std::string::string(asStack_28,"Default");
        GroupVolumeManager::registerGroup(asStack_28);
        std::string::~string(asStack_28);
        std::string::string(asStack_1c,"Menu");
        GroupVolumeManager::registerGroup(asStack_1c);
        std::string::~string(asStack_1c);
        *(undefined4 *)(this + 0x48) = 0;
        iVar3 = _MPCreateQueue(&DAT_00a91e28);
        if (iVar3 == 0) {
          _MPCreateTask(ThreadedVMUpdate::threadedVMUpdate,(longlong)(int)this,0x400,DAT_00a91e28,0,
                        0,0,(longlong)(int)this + 0x48);
        }
        _MPCreateCriticalRegion(&VoiceManager::m_voiceQueueMutex);
        std::string::~string(asStack_40);
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


