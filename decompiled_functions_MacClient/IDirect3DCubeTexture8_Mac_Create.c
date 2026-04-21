/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::Create
 * Entry: 00016f44
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::Create(IDirect3DDevice8_Mac*, unsigned int, unsigned int, unsigned
   long, _D3DFORMAT, _D3DPOOL) */

undefined8 __thiscall
IDirect3DCubeTexture8_Mac::Create
          (IDirect3DCubeTexture8_Mac *this,undefined4 param_1,undefined4 param_2,int param_3,
          undefined4 param_4,undefined4 param_6,undefined4 param_7)

{
  void *pvVar1;
  int iVar2;
  
  _glGenTextures(1,this + 0x44);
  *(undefined4 *)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = 5;
  iVar2 = 0;
  *(undefined4 *)(this + 0x7c) = param_2;
  *(int *)(this + 0x28) = param_3;
  *(undefined4 *)(this + 0x2c) = param_4;
  *(undefined4 *)(this + 0x30) = param_6;
  *(undefined4 *)(this + 0x34) = param_7;
  do {
    pvVar1 = _calloc(param_3 << 2,1);
    iVar2 = iVar2 + 1;
    *(void **)(this + 100) = pvVar1;
    this = this + 4;
  } while (iVar2 < 6);
  return 0;
}


