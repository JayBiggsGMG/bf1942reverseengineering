/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::release
 * Entry: 008dc1dc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::release() */

longlong __thiscall dice::bf::ai::AIObjectPrimaryShared::release(AIObjectPrimaryShared *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x38) - 1;
  *(int *)(this + 0x38) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObjectPrimaryShared *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


