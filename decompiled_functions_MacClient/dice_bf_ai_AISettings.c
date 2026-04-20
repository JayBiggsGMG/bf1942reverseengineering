/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::AISettings
 * Entry: 00724aa8
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::AISettings() */

void __thiscall dice::bf::ai::AISettings::AISettings(AISettings *this)

{
  uint local_20;
  
  IAISettings::IAISettings((IAISettings *)this);
  IAISettingsModifier::IAISettingsModifier((IAISettingsModifier *)(this + 4));
  *(undefined ***)this = &PTR__AISettings_00945a8c;
  *(undefined ***)(this + 4) = &PTR__AISettings_00945b74;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 600.0;
  *(float *)(this + 0x20) = 512.0;
  *(float *)(this + 0x24) = 0.75;
  *(float *)(this + 0x28) = 35.0;
  *(undefined4 *)(this + 0x2c) = 0x20;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (AISettings)0x1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(AISettings **)(this + 0x5c) = this + 0x58;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(AISettings **)(this + 0x84) = this + 0x80;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  if (*(int *)(this + 0x4c) != 0) {
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<std::string,std::allocator<std::string>>::erase_at_end
              ((longlong)(int)this + 0x48,*(int *)(this + 0x4c),local_20);
  }
  if (*(int *)(this + 100) != 0) {
    *(undefined4 *)(this + 100) = 0;
  }
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(float *)(this + 0xa0) = 1.0;
  *(float *)(this + 0xa4) = 3.0;
  *(float *)(this + 0xa8) = 8.0;
  *(float *)(this + 0xac) = 15.0;
  *(float *)(this + 0xb0) = 1.0;
  *(float *)(this + 0xb4) = 6.0;
  return;
}


