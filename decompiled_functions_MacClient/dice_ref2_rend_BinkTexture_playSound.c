/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::playSound
 * Entry: 00224328
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::playSound(__bool8) */

void __thiscall dice::ref2::rend::BinkTexture::playSound(BinkTexture *this,char param_2)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;
  string local_c0;
  char acStack_bf [7];
  char *local_b8;
  FSSpec aFStack_b4 [76];
  FSRef aFStack_68 [104];
  
  if (this[0x2c] == (BinkTexture)0x0) {
    _BinkSetSoundOnOff(*(undefined4 *)(this + 0x28));
  }
  else if (param_2 == '\0') {
    if ((m_threadHandle != 0) && (m_playingTexture == this)) {
      m_exitThread = 1;
      _MPWaitOnQueue(DAT_009aef10,0,0,0,"ork/Versions/A/Ink");
      _MPDeleteQueue(DAT_009aef10);
      DAT_009aef10 = 0;
      m_exitThread = 0;
      m_threadHandle = 0;
      m_playingTexture = (BinkTexture *)0x0;
    }
    if (*(int *)(this + 0x28) != 0) {
      _BinkClose();
      *(undefined4 *)(this + 0x28) = 0;
    }
  }
  else if ((m_threadHandle == 0) || (m_playingTexture != this)) {
    if (m_threadHandle != 0) {
      m_exitThread = 1;
      _MPWaitOnQueue(DAT_009aef10,0,0,0,"ork/Versions/A/Ink");
      _MPDeleteQueue(DAT_009aef10);
      DAT_009aef10 = 0;
      m_exitThread = 0;
      m_threadHandle = 0;
      m_playingTexture = (BinkTexture *)0x0;
    }
    if (*(int *)(this + 0x28) != 0) {
      _BinkClose();
      *(undefined4 *)(this + 0x28) = 0;
    }
    getFixedFileName(&local_c0);
    if (((ulonglong)(byte)local_c0 << 0x20) >> 0x27 == 0) {
      local_b8 = acStack_bf;
    }
    sVar3 = DOSPath2FSRef(local_b8,aFStack_68,(uchar *)0x0);
    std::string::~string(&local_c0);
    if (sVar3 == 0) {
      sVar3 = FSRefGetFSSpec(aFStack_68,aFStack_b4);
    }
    if (sVar3 == 0) {
      uVar1 = _BinkMacOpen(aFStack_b4,0);
      *(undefined4 *)(this + 0x28) = uVar1;
    }
    else {
      *(undefined4 *)(this + 0x28) = 0;
    }
    if (*(int *)(this + 0x28) != 0) {
      _BinkSetVideoOnOff(*(int *)(this + 0x28),0);
      _BinkSetVolume(*(undefined4 *)(this + 0x28),0,*(undefined4 *)(this + 0x3c));
      m_threadHandle = 0;
      m_playingTexture = this;
      iVar2 = _MPCreateQueue(&DAT_009aef10);
      if (iVar2 == 0) {
        _MPCreateTask(_musicThread,this,0x400,DAT_009aef10,0,0,0,&m_threadHandle);
      }
    }
  }
  return;
}


