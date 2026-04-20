/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::release
 * Entry: 008dc590
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::release() */

longlong __thiscall dice::bf::ai::AIObjectSecondaryShared::release(AIObjectSecondaryShared *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x38) - 1;
  *(int *)(this + 0x38) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObjectSecondaryShared *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


