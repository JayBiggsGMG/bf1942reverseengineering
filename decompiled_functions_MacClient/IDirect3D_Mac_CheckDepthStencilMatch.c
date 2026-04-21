/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::CheckDepthStencilMatch
 * Entry: 00015f48
 * Naming: semantic
 */


/* IDirect3D_Mac::CheckDepthStencilMatch(unsigned int, _D3DDEVTYPE, _D3DFORMAT, _D3DFORMAT,
   _D3DFORMAT) */

undefined8 __thiscall
IDirect3D_Mac::CheckDepthStencilMatch
          (IDirect3D_Mac *this,uint param_1,int param_3,undefined8 param_4,int param_5,int param_6)

{
  if (*(uint *)(this + 0xc) <= param_1) {
    return 0xffffffff8876086c;
  }
  if (param_3 != 1) {
    return 0xffffffff8876086c;
  }
  if (((param_5 != 0x15) && (param_5 != 0x19)) && (param_5 != 0x16)) {
    return 0xffffffff8876086c;
  }
  if ((param_5 == 0x15) && (param_6 == 0x47)) {
    return 0;
  }
  if ((param_5 == 0x19) && (param_6 == 0x50)) {
    return 0;
  }
  if (param_5 == 0x16) {
    if (param_6 == 0x4b) {
      return 0;
    }
    if (param_6 == 0x47) {
      return 0;
    }
  }
  return 0xffffffff8876086c;
}


