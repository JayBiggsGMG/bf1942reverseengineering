/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::CheckDeviceType
 * Entry: 00015ca8
 * Naming: semantic
 */


/* IDirect3D_Mac::CheckDeviceType(unsigned int, _D3DDEVTYPE, _D3DFORMAT, _D3DFORMAT, int) */

uint IDirect3D_Mac::CheckDeviceType(int param_1,uint param_2,int param_3)

{
  if (*(uint *)(param_1 + 0xc) <= param_2) {
    return 0x8876086c;
  }
  return (int)~(param_3 - 2U | 2U - param_3) >> 0x1f & 0x8876086a;
}


