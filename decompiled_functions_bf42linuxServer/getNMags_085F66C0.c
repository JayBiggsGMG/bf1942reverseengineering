// Original: getNMags
// Cleaned: getNMags
// Address: 0x085F66C0


/* dice::bf::ai::WeaponFireArmReal::getNMags() const */

int __thiscall dice::bf::ai::WeaponFireArmReal::getNMags(WeaponFireArmReal *this)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(this + 0x14) + 0xf8))(*(int **)(this + 0x14));
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(this + 0x14) + 0x100))(*(int **)(this + 0x14));
    iVar1 = piVar2[1] - *piVar2 >> 2;
  }
  return iVar1;
}

