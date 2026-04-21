/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::GetTexel
 * Entry: 000236fc
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::GetTexel(_D3DFORMAT, int, int, unsigned long*) */

undefined8 __thiscall
IDirect3DVolumeTexture8_Mac::GetTexel
          (IDirect3DVolumeTexture8_Mac *this,undefined8 param_2,uint param_3,uint param_4,
          undefined4 *param_5)

{
  if ((param_3 <= *(uint *)(this + 0x20)) && (param_4 <= *(uint *)(this + 0x24))) {
    *param_5 = 0xffffffff;
    return 0;
  }
  return 0xffffffff88760866;
}


