/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::release
 * Entry: 008dc3f0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::release() */

longlong __thiscall dice::bf::ai::AIObjectReal::release(AIObjectReal *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObjectReal *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


