// Original: operator==
// Cleaned: operator
// Address: 0x085F4340


/* dice::bf::ai::WeaponBundle::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::Weapon const&) const */

bool __thiscall dice::bf::ai::WeaponBundle::operator==(WeaponBundle *this,Weapon *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  bVar2 = false;
  if (iVar1 == 1) {
    bVar2 = *(int *)(param_1 + 0x14) == *(int *)(this + 0x14);
  }
  return bVar2;
}

