/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getActiveBarellOffset
 * Entry: 000eb1e8
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getActiveBarellOffset() */

int __thiscall dice::ref2::world::FireArms::getActiveBarellOffset(FireArms *this)

{
  FireArms FVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x4c);
  FVar1 = this[0x29e];
  if (*(int *)(iVar2 + 0x28c) == 0) {
    return iVar2 + 0x27c;
  }
  if (*(int *)(iVar2 + 0x28c) <= (int)(uint)(byte)FVar1) {
    this[0x29e] = (FireArms)0x0;
  }
  return *(int *)(iVar2 + 0x288) + (uint)(byte)FVar1 * 0xc;
}


