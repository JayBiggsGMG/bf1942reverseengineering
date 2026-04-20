// Original: getBoneName
// Cleaned: getBoneName
// Address: 0x0829EE30


/* dice::ref2::world::KitPartTemplate::getBoneName() */

void __thiscall dice::ref2::world::KitPartTemplate::getBoneName(KitPartTemplate *this)

{
  BoneManager *this_00;
  short sVar1;
  
  sVar1 = *(short *)(this + 0x14e);
  this_00 = (BoneManager *)anim::BoneManager::getInstance();
  anim::BoneManager::getBoneName(this_00,sVar1);
  return;
}

