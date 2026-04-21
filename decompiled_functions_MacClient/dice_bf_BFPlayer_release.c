/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::release
 * Entry: 008c2920
 * Naming: semantic
 */


/* dice::bf::BFPlayer::release() */

longlong __thiscall dice::bf::BFPlayer::release(BFPlayer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x3c) - 1;
  *(int *)(this + 0x3c) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BFPlayer *)0x0)) {
    (**(code **)(*(int *)this + 0x14))();
  }
  return lVar1;
}


