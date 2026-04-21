/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::release
 * Entry: 0082b7a8
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::release() */

longlong __thiscall dice::bf::ai::Weapon::release(Weapon *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Weapon *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


