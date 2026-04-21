/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::release
 * Entry: 00887374
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::release() */

longlong __thiscall dice::bf::BFSpawnPointTemplate::release(BFSpawnPointTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x178) - 1;
  *(int *)(this + 0x178) = (int)lVar1;
  if ((lVar1 == 0) && (this != (BFSpawnPointTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))();
  }
  return lVar1;
}


