/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::release
 * Entry: 008dc4bc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::release() */

longlong __thiscall dice::bf::ai::AIObjectSecondaryReal::release(AIObjectSecondaryReal *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x40) - 1;
  *(int *)(this + 0x40) = (int)lVar1;
  if ((lVar1 == 0) && (this != (AIObjectSecondaryReal *)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  return lVar1;
}


