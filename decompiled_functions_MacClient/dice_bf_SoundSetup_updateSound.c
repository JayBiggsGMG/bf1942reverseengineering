/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::updateSound
 * Entry: 005e8748
 * Naming: semantic
 */


/* dice::bf::SoundSetup::updateSound(float) */

void __thiscall dice::bf::SoundSetup::updateSound(SoundSetup *this,float param_1)

{
  float fVar1;
  
  if (((this[4] != (SoundSetup)0x0) && (param_1 != 0.0)) &&
     (fVar1 = *(float *)(this + 0x44), *(float *)(this + 0x44) = fVar1 + param_1,
     *(float *)(this + 0x40) <= fVar1 + param_1)) {
    EnvironmentSound::update();
    ref2::world::ListenerBF::updatePosition();
    SoundPatchManager::update(*(float *)(this + 0x44));
    SoundManager::update(*(float *)(this + 0x44));
    ref2::world::ListenerBF::updateBuffers();
    *(float *)(this + 0x44) = 0.0;
  }
  return;
}


