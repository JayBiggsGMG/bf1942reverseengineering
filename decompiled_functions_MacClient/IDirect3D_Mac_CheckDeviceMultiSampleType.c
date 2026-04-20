/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::CheckDeviceMultiSampleType
 * Entry: 00015e60
 * Naming: semantic
 */


/* IDirect3D_Mac::CheckDeviceMultiSampleType(unsigned int, _D3DDEVTYPE, _D3DFORMAT, int,
   _D3DMULTISAMPLE_TYPE) */

undefined8 __thiscall
IDirect3D_Mac::CheckDeviceMultiSampleType
          (IDirect3D_Mac *this,uint param_1,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  
  if (*(uint *)(this + 0xc) <= param_1) {
    return 0xffffffff8876086c;
  }
  if (param_3 != 1) {
    return 0xffffffff8876086c;
  }
  if (param_5 != 0) {
    return 0xffffffff8876086c;
  }
  if ((param_4 != 0x15) && (param_4 != 0x19)) {
    return 0xffffffff8876086c;
  }
  iVar1 = *(int *)(*(int *)(this + 0x10) + param_1 * 0x24 + 8);
  if (iVar1 != 0x21400) {
    if (iVar1 < 0x21400) {
      if (iVar1 != 0x21200) {
        if (0x211ff < iVar1) {
          return 0xffffffff8876086c;
        }
        if (iVar1 != 0x21000) {
          return 0xffffffff8876086c;
        }
      }
    }
    else if (iVar1 != 0x21600) {
      return 0xffffffff8876086c;
    }
  }
  if ((param_6 != 2) && (param_6 != 4)) {
    return 0xffffffff8876086c;
  }
  return 0;
}


