// Original: setBoneName
// Cleaned: setBoneName
// Address: 0x0829EE00


/* dice::ref2::world::KitPartTemplate::setBoneName(std::string) */

void __thiscall
dice::ref2::world::KitPartTemplate::setBoneName(KitPartTemplate *this,string *param_2)

{
  undefined2 uVar1;
  BoneManager *this_00;
  
  this_00 = (BoneManager *)anim::BoneManager::getInstance();
  uVar1 = anim::BoneManager::addBoneName(this_00,param_2);
  *(undefined2 *)(this + 0x14e) = uVar1;
  return;
}

