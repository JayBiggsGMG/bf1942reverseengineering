// Original: getNMags
// Cleaned: getNMags
// Address: 0x085F50D0


/* dice::bf::ai::WeaponBundleReal::getNMags() const */

int __thiscall dice::bf::ai::WeaponBundleReal::getNMags(WeaponBundleReal *this)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(this + 0x14) + 0xe4))(*(int **)(this + 0x14));
  if (iVar1 < 1) {
    iVar1 = -1;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(this + 0x14) + 0xe8))(*(int **)(this + 0x14));
    iVar1 = piVar2[1] - *piVar2 >> 2;
  }
  return iVar1;
}

