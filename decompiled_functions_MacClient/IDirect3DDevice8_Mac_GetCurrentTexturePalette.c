/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetCurrentTexturePalette
 * Entry: 0001b318
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetCurrentTexturePalette(unsigned int*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetCurrentTexturePalette(IDirect3DDevice8_Mac *this,uint *param_1)

{
  undefined8 uVar1;
  
  if (*(short *)(this + 0x76ee) == -1) {
    (**(code **)(*(int *)this + 0x118))(this,0);
  }
  if (param_1 == (uint *)0x0) {
    uVar1 = 0xffffffff8876086c;
  }
  else {
    uVar1 = 0;
    *param_1 = (uint)*(ushort *)(this + 0x76ee);
  }
  return uVar1;
}


