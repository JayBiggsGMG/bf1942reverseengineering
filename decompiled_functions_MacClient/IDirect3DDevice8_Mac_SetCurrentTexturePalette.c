/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetCurrentTexturePalette
 * Entry: 0001b2bc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetCurrentTexturePalette(unsigned int) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetCurrentTexturePalette(IDirect3DDevice8_Mac *this,uint param_1)

{
  if (*(ushort *)(this + 0x76ec) <= param_1) {
    (**(code **)(*(int *)this + 0x114))(this,param_1,0);
  }
  *(short *)(this + 0x76ee) = (short)param_1;
  return 0;
}


