/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::Release
 * Entry: 00010674
 * Naming: semantic
 */


/* IDirectInput_Mac::Release() */

undefined4 __thiscall IDirectInput_Mac::Release(IDirectInput_Mac *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    if (this != (IDirectInput_Mac *)0x0) {
      (**(code **)(*(int *)this + 0x24))();
    }
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(this + 4);
  }
  return uVar2;
}


