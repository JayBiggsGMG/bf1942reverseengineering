// Original: getLastAimVec
// Cleaned: getLastAimVec
// Address: 0x08543310


/* dice::bf::ai::BAPAAimAtObject::getLastAimVec(dice::ref2::Vec3&) const */

bool __thiscall dice::bf::ai::BAPAAimAtObject::getLastAimVec(BAPAAimAtObject *this,Vec3 *param_1)

{
  BAPAAimAtObject BVar1;
  
  BVar1 = this[0x194];
  if (BVar1 != (BAPAAimAtObject)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)(this + 0x138);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x13c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x140);
  }
  return BVar1 != (BAPAAimAtObject)0x0;
}

