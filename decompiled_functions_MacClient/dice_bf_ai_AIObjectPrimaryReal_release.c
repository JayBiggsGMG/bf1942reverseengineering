/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::release
 * Entry: 008dc028
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::release() */

longlong __thiscall dice::bf::ai::AIObjectPrimaryReal::release(AIObjectPrimaryReal *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x40) - 1;
  *(int *)(this + 0x40) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObjectPrimaryReal *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


