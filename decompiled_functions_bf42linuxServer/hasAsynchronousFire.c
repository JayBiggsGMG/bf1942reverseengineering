// Original: hasAsynchronousFire
// Cleaned: hasAsynchronousFire
// Address: 0x085F5920


/* dice::bf::ai::WeaponFireArm::hasAsynchronousFire() const */

undefined4 __thiscall dice::bf::ai::WeaponFireArm::hasAsynchronousFire(WeaponFireArm *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(this + 0x14) + 0x4c);
  iVar2 = (*(int *)(iVar1 + 0x214) - *(int *)(iVar1 + 0x210) >> 2) * -0x55555555;
  uVar3 = 0;
  if (((*(char *)(iVar1 + 0x338) != '\0') && (0 < iVar2)) || (iVar2 == 1)) {
    uVar3 = 1;
  }
  return uVar3;
}

