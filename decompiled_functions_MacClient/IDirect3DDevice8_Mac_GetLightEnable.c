/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetLightEnable
 * Entry: 00019bac
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetLightEnable(unsigned long, int*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetLightEnable(IDirect3DDevice8_Mac *this,ulong param_1,int *param_2)

{
  if (0xbf < param_1) {
    return 0xffffffff8876086c;
  }
  *param_2 = *(uint *)(this + param_1 * 4 + 0x6778) >> 0x1f ^ 1;
  return 0;
}


