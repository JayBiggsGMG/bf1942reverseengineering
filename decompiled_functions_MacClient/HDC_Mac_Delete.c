/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::Delete
 * Entry: 00025e04
 * Naming: semantic
 */


/* HDC_Mac::Delete() */

undefined8 __thiscall HDC_Mac::Delete(HDC_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if (((ulonglong)uVar1 - 1 == 0) && (this != (HDC_Mac *)0x0)) {
    (**(code **)(*(int *)this + 4))();
  }
  return 1;
}


