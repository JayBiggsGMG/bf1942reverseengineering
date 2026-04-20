/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::Create
 * Entry: 00021cf4
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::Create(IDirect3DDevice8_Mac*, unsigned int, unsigned int, unsigned int,
   unsigned long, _D3DFORMAT, _D3DPOOL) */

undefined8 __thiscall
IDirect3DTexture8_Mac::Create
          (IDirect3DTexture8_Mac *this,undefined4 param_1,ulonglong param_3,ulonglong param_4_00,
          int param_4,undefined4 param_5,undefined4 param_7,undefined4 param_8)

{
  void *pvVar1;
  
  _glGenTextures(1,this + 0x44);
  *(undefined4 *)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = 3;
  *(int *)(this + 0x20) = (int)param_3;
  *(int *)(this + 0x24) = (int)param_4_00;
  if ((param_4 == -1) || (param_4 == 0)) {
    param_4 = 1;
    while (((param_3 & 0xffffffff) != 1 || ((param_4_00 & 0xffffffff) != 1))) {
      if (1 < (param_3 & 0xffffffff)) {
        param_3 = (param_3 << 0x20) >> 0x21;
      }
      if (1 < (param_4_00 & 0xffffffff)) {
        param_4_00 = (param_4_00 << 0x20) >> 0x21;
      }
      param_4 = param_4 + 1;
    }
  }
  *(int *)(this + 0x28) = param_4;
  *(undefined4 *)(this + 0x2c) = param_5;
  *(undefined4 *)(this + 0x30) = param_7;
  *(undefined4 *)(this + 0x34) = param_8;
  pvVar1 = _calloc(param_4 << 2,1);
  *(void **)(this + 0x38) = pvVar1;
  return 0;
}


