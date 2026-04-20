// Original: operator==
// Cleaned: operator
// Address: 0x085F59D0


/* dice::bf::ai::WeaponFireArm::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::Weapon const&) const */

bool __thiscall dice::bf::ai::WeaponFireArm::operator==(WeaponFireArm *this,Weapon *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  bVar2 = false;
  if (iVar1 == 0) {
    bVar2 = *(int *)(param_1 + 0x14) == *(int *)(this + 0x14);
  }
  return bVar2;
}

