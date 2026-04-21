/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmReal::getNMags
 * Entry: 008ddfac
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmReal::getNMags() const */

ulonglong __thiscall dice::bf::ai::WeaponFireArmReal::getNMags(WeaponFireArmReal *this)

{
  int iVar2;
  ulonglong uVar1;
  
  iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x138))();
  if (iVar2 < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x140))();
    uVar1 = (ulonglong)*(uint *)(iVar2 + 4);
  }
  return uVar1;
}


