/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::~IDirectInputDeviceA_MacMouse
 * Entry: 0000dff0
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::~IDirectInputDeviceA_MacMouse() */

void __thiscall
IDirectInputDeviceA_MacMouse::~IDirectInputDeviceA_MacMouse(IDirectInputDeviceA_MacMouse *this)

{
  void *pvVar1;
  uint uVar2;
  
  *(undefined ***)this = &PTR_QueryInterface_008f1500;
  if (*(int *)(this + 0x38) != 0) {
    _RemoveEventHandler();
  }
  if (*(int *)(this + 0x3c) != 0) {
    _DisposeEventHandlerUPP();
  }
  if (*(int *)(this + 100) != 0) {
    while (*(int *)(this + 100) != 0) {
      uVar2 = *(uint *)(this + 0x60) >> 7;
      pvVar1 = *(void **)(*(int *)(*(int *)(this + 0x5c) +
                                  ((*(uint *)(this + 0x58) + uVar2) -
                                  (int)(((ulonglong)*(uint *)(this + 0x58) + (ulonglong)uVar2 &
                                        0xffffffff) / (ulonglong)*(uint *)(this + 0x50)) *
                                  *(uint *)(this + 0x50)) * 4) + (*(uint *)(this + 0x60) & 0x7f) * 4
                         );
      std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
                ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 (this + 0x40));
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    }
  }
  DAT_0097e42c = 0;
  std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
            ((__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x40));
  operator_delete(this);
  return;
}


