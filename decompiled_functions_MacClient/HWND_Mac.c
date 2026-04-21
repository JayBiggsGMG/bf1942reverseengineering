/*
 * Program: Battlefield 1942
 * Function: HWND_Mac::HWND_Mac
 * Entry: 000149e0
 * Naming: semantic
 */


/* HWND_Mac::HWND_Mac(OpaqueGrafPtr*, __bool8, __bool8, HWND_Mac*, tagWNDCLASSEXA*, __bool8) */

void __thiscall
HWND_Mac::HWND_Mac(HWND_Mac *this,OpaqueGrafPtr *param_1,HWND_Mac param_3,HWND_Mac param_4,
                  undefined4 param_5,int param_6,char param_7)

{
  HWND_Mac *pHVar1;
  HWND_Mac *this_00;
  int iVar2;
  void *pvVar3;
  HDC_Mac *this_01;
  HWND_Mac *pHStack00000018;
  uint local_30;
  
  pHStack00000018 = this;
  if ((DAT_0097f0c8 == (undefined4 *)0x0) &&
     (DAT_0097f0c8 = operator_new(0xc), DAT_0097f0c8 != (undefined4 *)0x0)) {
    *DAT_0097f0c8 = 0;
    DAT_0097f0c8[1] = 0;
    DAT_0097f0c8[2] = 0;
  }
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (DAT_0097f0c8,&stack0x00000018,local_30);
  pHVar1 = pHStack00000018;
  *(OpaqueGrafPtr **)pHStack00000018 = param_1;
  pHStack00000018[4] = param_3;
  if (param_6 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_6 + 0x10);
  }
  *(ulong *)(pHStack00000018 + 0xc) = iVar2 + 0x20U;
  pvVar3 = operator_new__(iVar2 + 0x20U);
  *(void **)(pHVar1 + 8) = pvVar3;
  if ((pvVar3 != (void *)0x0) &&
     (_memset(pvVar3,0,*(size_t *)(pHVar1 + 0xc)), this_00 = pHStack00000018, param_6 != 0)) {
    SetWindowLongA(pHStack00000018,-4,*(long *)(param_6 + 8));
    SetWindowLongA(this_00,-6,*(long *)(param_6 + 0x14));
    SetWindowLongA(this_00,-0x10,*(long *)(param_6 + 4));
  }
  this_01 = operator_new(0x40);
  if (this_01 != (HDC_Mac *)0x0) {
    HDC_Mac::HDC_Mac(this_01,param_1,0);
  }
  *(HDC_Mac **)(pHStack00000018 + 0x10) = this_01;
  pHStack00000018[5] = param_4;
  *(undefined4 *)(pHStack00000018 + 0x14) = param_5;
  if ((param_7 == '\0') && (_gMainHWND == (HWND_Mac *)0x0)) {
    _gMainHWND = pHVar1;
  }
  return;
}


