/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundSetup::drawSoundObjects
 * Entry: 005e86a8
 * Naming: semantic
 */


/* dice::bf::SoundSetup::drawSoundObjects() */

void __thiscall dice::bf::SoundSetup::drawSoundObjects(SoundSetup *this)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  ref2::world::AreaObject::renderLines(*(AreaObject **)(this + 0x4c));
  if (this[6] != (SoundSetup)0x0) {
    if (mills::IListener3d::m_listener != (int *)0x0) {
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      local_20 = 0.0;
      local_1c = 0.0;
      (**(code **)(*mills::IListener3d::m_listener + 0x28))
                (mills::IListener3d::m_listener,&local_30,&local_24);
      ref2::world::SoundObjectManager::drawAllSoundSources((Vec3 *)&local_30);
    }
  }
  return;
}


