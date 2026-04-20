/*
 * Program: Battlefield 1942
 * Function: HANDLE_Mac::CloseHandle
 * Entry: 000148f0
 * Naming: semantic
 */


/* HANDLE_Mac::CloseHandle() */

undefined8 __thiscall HANDLE_Mac::CloseHandle(HANDLE_Mac *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if (((ulonglong)uVar1 - 1 == 0) && (this != (HANDLE_Mac *)0x0)) {
    (**(code **)(*(int *)this + 0x10))();
  }
  return 1;
}


