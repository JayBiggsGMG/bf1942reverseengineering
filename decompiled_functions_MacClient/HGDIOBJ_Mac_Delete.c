/*
 * Program: Battlefield 1942
 * Function: HGDIOBJ_Mac::Delete
 * Entry: 000263a4
 * Naming: semantic
 */


/* HGDIOBJ_Mac::Delete() */

undefined8 __thiscall HGDIOBJ_Mac::Delete(HGDIOBJ_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if (((ulonglong)uVar1 - 1 == 0) && (this != (HGDIOBJ_Mac *)0x0)) {
    (**(code **)(*(int *)this + 8))();
  }
  return 1;
}


