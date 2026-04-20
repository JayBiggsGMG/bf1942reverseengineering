/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::drawSoundInfo
 * Entry: 005e8260
 * Naming: semantic
 */


/* dice::bf::SoundSetup::drawSoundInfo() */

void __thiscall dice::bf::SoundSetup::drawSoundInfo(SoundSetup *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [16];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  if ((this[4] != (SoundSetup)0x0) && (this[5] != (SoundSetup)0x0)) {
    VoiceManager::drawVoiceStats();
    local_f0 = 0.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 0.0;
    local_dc = 0.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_d0 = 0.0;
    local_cc = 0.0;
    local_c8 = 0.0;
    local_c4 = 0.0;
    if (mills::IListener3d::m_listener != (int *)0x0) {
      (**(code **)(*mills::IListener3d::m_listener + 0x2c))(&local_c0);
      local_f0 = local_c0;
      local_ec = local_bc;
      local_e8 = local_b8;
      (**(code **)(*mills::IListener3d::m_listener + 0x28))
                (mills::IListener3d::m_listener,&local_e4,&local_d8);
      local_cc = ref2::world::ListenerBF::m_speed;
      local_c8 = DAT_009819e4;
      local_c4 = DAT_009819e8;
    }
    *(float *)(this + 0x34) = local_cc;
    *(float *)(this + 0x38) = local_c8;
    *(float *)(this + 0x3c) = local_c4;
    uVar2 = mills::IDriver::m_sample2dMemory;
    uVar1 = mills::IDriver::m_sample3dMemory;
    uVar7 = (ulonglong)mills::IDriver::m_sample2dMemory;
    dVar11 = (double)local_c4;
    dVar10 = (double)local_c8;
    lVar6 = uVar7 + mills::IDriver::m_sample3dMemory;
    uVar4 = VoiceManager::getFreeVoices();
    uVar5 = VoiceManager::getMaxVoices();
    ref2::formatString((char *)asStack_b4,"VM Voices: Max = %d, Free = %d",uVar5,uVar4);
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x163,asStack_b4);
    std::string::~string(asStack_b4);
    piVar3 = mills::IDriver::m_driver;
    uVar4 = (**(code **)(*mills::IDriver::m_driver + 0x24))(mills::IDriver::m_driver);
    uVar5 = (**(code **)(*piVar3 + 0x20))(piVar3);
    ref2::formatString((char *)asStack_a8,"HW Voices: Max = %d, Free = %d",uVar5,uVar4);
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x172,asStack_a8);
    std::string::~string(asStack_a8);
    uVar4 = (**(code **)(*mills::IDriver::m_driver + 0x10))();
    ref2::formatString((char *)asStack_9c,"Primary buffer frequency = %d",uVar4);
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x181,asStack_9c);
    std::string::~string(asStack_9c);
    uStack_4c = uVar1;
    local_50 = 0x43300000;
    uStack_44 = (undefined4)lVar6;
    local_48 = 0x43300000;
    uStack_3c = uVar2;
    local_40 = 0x43300000;
    dVar9 = (double)((float)((double)CONCAT44(0x43300000,uStack_44) - 4503599627370496.0) * 1e-06);
    dVar8 = (double)((float)((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0) * 1e-06);
    ref2::formatString((char *)asStack_90,
                       "Sample memory: Total = %d bytes ( %.1f Mb), 2d = %d ( %.1f Mb), 3d = %d ( %.1f Mb)"
                       ,lVar6,(ulonglong)dVar9 >> 0x20,(ulonglong)dVar9 & 0xffffffff,uVar7,
                       (ulonglong)dVar8 >> 0x20,(ulonglong)dVar8 & 0xffffffff);
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,400,asStack_90);
    std::string::~string(asStack_90);
    uVar4 = SoundPatchManager::getObjectCount();
    ref2::formatString((char *)asStack_84,"Active patches = %d",uVar4);
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x19f,asStack_84);
    std::string::~string(asStack_84);
    ref2::formatString((char *)asStack_78,"Pos = X: %.2f, Y: %.2f, Z: %.2f",
                       (ulonglong)(double)local_f0 >> 0x20,(ulonglong)(double)local_f0 & 0xffffffff,
                       (ulonglong)(double)local_ec >> 0x20,(ulonglong)(double)local_ec & 0xffffffff,
                       (ulonglong)(double)local_e8 >> 0x20,(ulonglong)(double)local_e8 & 0xffffffff)
    ;
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x1ae,asStack_78);
    std::string::~string(asStack_78);
    ref2::formatString((char *)asStack_6c,"Velocity = X: %.2f, Y: %.2f, Z: %.2f",
                       (ulonglong)(double)local_cc >> 0x20,(ulonglong)(double)local_cc & 0xffffffff,
                       (ulonglong)(double)local_c8 >> 0x20,(ulonglong)(double)local_c8 & 0xffffffff,
                       (ulonglong)(double)local_c4 >> 0x20,(ulonglong)(double)local_c4 & 0xffffffff)
    ;
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x1bd,asStack_6c);
    std::string::~string(asStack_6c);
    dVar8 = (double)_sqrt((double)(float)(dVar11 * dVar11 +
                                         (double)(local_cc * local_cc + (float)(dVar10 * dVar10))));
    ref2::formatString((char *)asStack_60,"Speed = %.1f",(ulonglong)(double)(float)dVar8 >> 0x20,
                       (ulonglong)(double)(float)dVar8 & 0xffffffff);
    RenderSetup::drawText(*(RenderSetup **)(setup + 0x21c),100,0x1cc,asStack_60);
    std::string::~string(asStack_60);
  }
  return;
}


