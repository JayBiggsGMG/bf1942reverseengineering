/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetTexture
 * Entry: 0001ae68
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetTexture(unsigned long, IDirect3DBaseTexture8**) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetTexture
          (IDirect3DDevice8_Mac *this,ulong param_1,IDirect3DBaseTexture8 **param_2)

{
  IDirect3DBaseTexture8 *pIVar1;
  
  pIVar1 = *(IDirect3DBaseTexture8 **)(this + param_1 * 4 + 0xdc);
  if (pIVar1 != (IDirect3DBaseTexture8 *)0x0) {
    pIVar1 = pIVar1 + 0x18;
  }
  *param_2 = pIVar1;
  return 0;
}


