/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::CheckDeviceFormat
 * Entry: 00015ce0
 * Naming: semantic
 */


/* IDirect3D_Mac::CheckDeviceFormat(unsigned int, _D3DDEVTYPE, _D3DFORMAT, unsigned long,
   _D3DRESOURCETYPE, _D3DFORMAT) */

undefined8 __thiscall
IDirect3D_Mac::CheckDeviceFormat
          (IDirect3D_Mac *this,uint param_1,undefined8 param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  if (*(uint *)(this + 0xc) <= param_1) {
    return 0xffffffff8876086c;
  }
  if (param_6 != 1) {
LAB_00015db0:
    if ((param_6 == 3) && (((param_4 == 0x15 || (param_4 == 0x19)) || (param_4 == 0x16)))) {
      if (param_7 == 0x15) {
        return 0;
      }
      if (param_7 == 0x16) {
        return 0;
      }
      if (param_7 == 0x19) {
        return 0;
      }
      if (param_7 == 0x1a) {
        return 0;
      }
      if (param_7 == 0x17) {
        return 0;
      }
      if (((param_7 == 0x31545844) || (param_7 == 0x33545844)) || (param_7 == 0x35545844)) {
        return 0;
      }
    }
    return 0xffffffff8876086a;
  }
  if (param_5 == 2) {
    if (param_7 == 0x50) {
      return 0;
    }
    if (param_7 == 0x47) {
      return 0;
    }
    if (param_7 == 0x4b) {
      return 0;
    }
  }
  else if ((param_5 < 2) && (0 < param_5)) {
    if (param_7 == 0x15) {
      return 0;
    }
    if (param_7 == 0x19) {
      return 0;
    }
    if (param_7 == 0x1a) {
      return 0;
    }
    if (param_7 == 0x17) {
      return 0;
    }
    if (param_7 == 0x16) {
      return 0;
    }
    goto LAB_00015db0;
  }
  return 0xffffffff8876086a;
}


