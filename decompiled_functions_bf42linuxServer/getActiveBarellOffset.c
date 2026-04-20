// Original: getActiveBarellOffset
// Cleaned: getActiveBarellOffset
// Address: 0x08293FD0


/* dice::ref2::world::FireArms::getActiveBarellOffset() */

int __thiscall dice::ref2::world::FireArms::getActiveBarellOffset(FireArms *this)

{
  FireArms FVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x4c);
  FVar1 = this[0x296];
  iVar2 = (*(int *)(iVar3 + 0x214) - *(int *)(iVar3 + 0x210) >> 2) * -0x55555555;
  if (iVar2 == 0) {
    iVar3 = iVar3 + 0x204;
  }
  else {
    if (iVar2 <= (int)(uint)(byte)FVar1) {
      this[0x296] = (FireArms)0x0;
    }
    iVar3 = (uint)(byte)FVar1 * 0xc + *(int *)(iVar3 + 0x210);
  }
  return iVar3;
}

