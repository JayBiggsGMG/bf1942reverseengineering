/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::Mac_AddEvent
 * Entry: 0000ebc0
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::Mac_AddEvent(Win32DInput_InputEvent*) */

void __thiscall
IDirectInputDeviceA_MacMouse::Mac_AddEvent
          (IDirectInputDeviceA_MacMouse *this,Win32DInput_InputEvent *param_1)

{
  int iVar1;
  uint uVar2;
  Win32DInput_InputEvent *pWStack0000001c;
  
  pWStack0000001c = param_1;
  std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
            ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
             (this + 0x40),(ulong *)&stack0x0000001c);
  iVar1 = *(int *)pWStack0000001c;
  if (iVar1 == 0) {
    *(int *)(this + *(int *)(pWStack0000001c + 4) * 4 + 0x18) = *(int *)(pWStack0000001c + 8);
  }
  else if (iVar1 == 2) {
    if (*(int *)(pWStack0000001c + 4) == 0) {
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + *(int *)(pWStack0000001c + 8);
    }
    else {
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + *(int *)(pWStack0000001c + 8);
    }
  }
  else if (iVar1 == 1) {
    iVar1 = *(int *)(pWStack0000001c + 4);
    *(int *)(this + 0x2c) = iVar1;
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + iVar1;
  }
  if (0x80 < *(uint *)(this + 100)) {
    uVar2 = *(uint *)(this + 0x60) >> 7;
    pWStack0000001c =
         *(Win32DInput_InputEvent **)
          (*(int *)(*(int *)(this + 0x5c) +
                   ((*(uint *)(this + 0x58) + uVar2) -
                   (int)(((ulonglong)*(uint *)(this + 0x58) + (ulonglong)uVar2 & 0xffffffff) /
                        (ulonglong)*(uint *)(this + 0x50)) * *(uint *)(this + 0x50)) * 4) +
          (*(uint *)(this + 0x60) & 0x7f) * 4);
    std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
              ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x40));
    if (pWStack0000001c != (void *)0x0) {
      operator_delete(pWStack0000001c);
    }
  }
  return;
}


