/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObject::release
 * Entry: 0082b830
 * Naming: semantic
 */


/* dice::bf::ai::AIObject::release() */

longlong __thiscall dice::bf::ai::AIObject::release(AIObject *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObject *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


