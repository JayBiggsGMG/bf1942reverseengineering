/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacMouse::GetDeviceData
 * Entry: 0000e5e4
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacMouse::GetDeviceData(unsigned long, DIDEVICEOBJECTDATA*, unsigned long*,
   unsigned long) */

undefined8 __thiscall
IDirectInputDeviceA_MacMouse::GetDeviceData
          (IDirectInputDeviceA_MacMouse *this,ulong param_1,DIDEVICEOBJECTDATA *param_2,
          ulong *param_3,ulong param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  IDirectInputDeviceA_MacMouse *pIVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  DIDEVICEOBJECTDATA *pDVar8;
  undefined2 local_40;
  undefined2 local_3e;
  
  uVar6 = 0;
  if (this[8] == (IDirectInputDeviceA_MacMouse)0x0) {
    uVar6 = 0xffffffff8007000c;
  }
  else if (*param_3 < 3) {
    uVar6 = 0xffffffff80070057;
  }
  else if (*(int *)(this + 100) == 0) {
    *param_3 = 0;
    uVar6 = 0;
  }
  else {
    pIVar4 = this;
    if (param_2 != (DIDEVICEOBJECTDATA *)0x0) {
      pIVar4 = _memset(param_2,0,param_1 * *param_3);
    }
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    iVar5 = _GetTickCount(pIVar4);
    _GetMouse(&local_40);
    _LocalToGlobal(&local_40);
    uVar7 = 0;
    pDVar8 = param_2;
    while (*(int *)(this + 100) != 0) {
      if (*param_3 <= uVar7) {
        uVar6 = 1;
        break;
      }
      uVar3 = *(uint *)(this + 0x60) >> 7;
      piVar2 = *(int **)(*(int *)(*(int *)(this + 0x5c) +
                                 ((*(uint *)(this + 0x58) + uVar3) -
                                 (int)(((ulonglong)*(uint *)(this + 0x58) + (ulonglong)uVar3 &
                                       0xffffffff) / (ulonglong)*(uint *)(this + 0x50)) *
                                 *(uint *)(this + 0x50)) * 4) + (*(uint *)(this + 0x60) & 0x7f) * 4)
      ;
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        if (param_2 != (DIDEVICEOBJECTDATA *)0x0) {
          *(int *)pDVar8 = piVar2[1] + 0xc;
          *(int *)(pDVar8 + 4) = piVar2[2];
        }
      }
      else if (iVar1 == 1) {
        if (param_2 != (DIDEVICEOBJECTDATA *)0x0) {
          *(int *)pDVar8 = 8;
          *(int *)(pDVar8 + 4) = piVar2[1];
        }
      }
      else if ((iVar1 == 2) && (param_2 != (DIDEVICEOBJECTDATA *)0x0)) {
        *(int *)pDVar8 = piVar2[1];
        *(int *)(pDVar8 + 4) = piVar2[2];
      }
      if (param_2 != (DIDEVICEOBJECTDATA *)0x0) {
        *(int *)(pDVar8 + 8) = iVar5;
        *(int *)(pDVar8 + 0xc) = *(int *)(this + 0xc);
      }
      pDVar8 = pDVar8 + 0x14;
      uVar7 = uVar7 + 1;
      if ((param_4 & 1) == 0) {
        std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_front
                  ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                   (this + 0x40));
      }
      if (piVar2 != (int *)0x0) {
        operator_delete(piVar2);
      }
    }
    *(undefined2 *)(this + 0x10) = local_40;
    *(undefined2 *)(this + 0x12) = local_3e;
    *param_3 = uVar7;
  }
  return uVar6;
}


