/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::operator==
 * Entry: 008dde00
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::Weapon const&) const */

ulonglong __thiscall dice::bf::ai::WeaponFireArm::operator==(WeaponFireArm *this,Weapon *param_1)

{
  int iVar2;
  ulonglong uVar1;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (iVar2 == 0) {
    uVar1 = (ulonglong)(LZCOUNT(*(int *)(this + 0x14) - *(int *)(param_1 + 0x14)) << 0x20) >> 0x25;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


