/*
 * Program: Battlefield 1942
 * Function: IDirect3DIndexBuffer8_Mac::Create
 * Entry: 00020a3c
 * Naming: semantic
 */


/* IDirect3DIndexBuffer8_Mac::Create(unsigned int, unsigned long, _D3DFORMAT, _D3DPOOL) */

undefined8 __thiscall
IDirect3DIndexBuffer8_Mac::Create
          (IDirect3DIndexBuffer8_Mac *this,int param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  void *pvVar1;
  
  *(int *)(this + 0x20) = param_1;
  *(undefined4 *)(this + 0x24) = param_2;
  *(undefined4 *)(this + 0x28) = param_4;
  *(undefined4 *)(this + 0x2c) = param_5;
  pvVar1 = operator_new__(param_1 + 0xf);
  *(void **)(this + 0x1c) = pvVar1;
  *(uint *)(this + 0x30) = (int)pvVar1 + 0xfU & 0xfffffff0;
  return 0;
}


