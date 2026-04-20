/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::release
 * Entry: 008dc64c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::release() */

longlong __thiscall dice::bf::ai::AIObjectShared::release(AIObjectShared *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x10) - 1;
  *(int *)(this + 0x10) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObjectShared *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


