/*
 * Program: Battlefield 1942
 * Function: dice::mills::ISample::release
 * Entry: 00220194
 * Naming: semantic
 */


/* dice::mills::ISample::release() */

longlong __thiscall dice::mills::ISample::release(ISample *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  return (ulonglong)uVar1 - 1;
}


