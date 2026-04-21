/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitPartTemplate::getBoneName
 * Entry: 000f3ebc
 * Naming: semantic
 */


/* dice::ref2::world::KitPartTemplate::getBoneName() */

void __thiscall dice::ref2::world::KitPartTemplate::getBoneName(KitPartTemplate *this)

{
  BoneManager *this_00;
  
  this_00 = (BoneManager *)anim::BoneManager::getInstance();
  anim::BoneManager::getBoneName(this_00,*(short *)(this + 0x18e));
  return;
}


