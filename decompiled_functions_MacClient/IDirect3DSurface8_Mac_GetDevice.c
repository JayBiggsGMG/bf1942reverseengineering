/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::GetDevice
 * Entry: 00020e6c
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::GetDevice(IDirect3DDevice8**) */

undefined8 __thiscall
IDirect3DSurface8_Mac::GetDevice(IDirect3DSurface8_Mac *this,IDirect3DDevice8 **param_1)

{
  IDirect3DDevice8 *pIVar1;
  
  pIVar1 = *(IDirect3DDevice8 **)(this + 0xc);
  if (pIVar1 != (IDirect3DDevice8 *)0x0) {
    pIVar1 = pIVar1 + 8;
  }
  *param_1 = pIVar1;
  return 0;
}


