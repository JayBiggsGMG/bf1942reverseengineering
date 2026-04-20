/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::addRef
 * Entry: 008c2970
 * Naming: semantic
 */


/* dice::bf::BFPlayer::addRef() */

longlong __thiscall dice::bf::BFPlayer::addRef(BFPlayer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x3c);
  *(int *)(this + 0x3c) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


