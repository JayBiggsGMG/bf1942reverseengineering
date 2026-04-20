/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::hasAsynchronousFire
 * Entry: 008ddd80
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::hasAsynchronousFire() const */

undefined8 __thiscall dice::bf::ai::WeaponFireArm::hasAsynchronousFire(WeaponFireArm *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(this + 0x14) + 0x4c) + 0x28c);
  if (((*(char *)(*(int *)(*(int *)(this + 0x14) + 0x4c) + 0x3e0) == '\0') || (iVar1 < 1)) &&
     (iVar1 != 1)) {
    return 0;
  }
  return 1;
}


