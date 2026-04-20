/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitPartTemplate::setBoneName
 * Entry: 000f3e78
 * Naming: semantic
 */


/* dice::ref2::world::KitPartTemplate::setBoneName(std::string) */

void __thiscall
dice::ref2::world::KitPartTemplate::setBoneName(KitPartTemplate *this,string *param_2)

{
  BoneManager *this_00;
  undefined2 uVar1;
  
  this_00 = (BoneManager *)anim::BoneManager::getInstance();
  uVar1 = anim::BoneManager::addBoneName(this_00,param_2);
  *(undefined2 *)(this + 0x18e) = uVar1;
  return;
}


