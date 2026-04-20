/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::Create
 * Entry: 000232e0
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::Create(IDirect3DDevice8_Mac*, unsigned int, unsigned int, unsigned
   int, unsigned int, unsigned long, _D3DFORMAT, _D3DPOOL) */

undefined8
IDirect3DVolumeTexture8_Mac::Create
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          int param_6,undefined4 param_7,undefined4 param_8)

{
  void *pvVar1;
  undefined4 in_stack_00000038;
  
  _glGenTextures(1,param_1 + 0x44);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 3;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 100) = param_5;
  *(int *)(param_1 + 0x28) = param_6;
  *(undefined4 *)(param_1 + 0x2c) = param_7;
  *(undefined4 *)(param_1 + 0x30) = param_8;
  *(undefined4 *)(param_1 + 0x34) = in_stack_00000038;
  pvVar1 = _calloc(param_6 << 2,1);
  *(void **)(param_1 + 0x38) = pvVar1;
  return 0;
}


