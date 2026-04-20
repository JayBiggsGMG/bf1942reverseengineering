/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetBackBuffer
 * Entry: 00017f9c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetBackBuffer(unsigned int, _D3DBACKBUFFER_TYPE, IDirect3DSurface8**) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetBackBuffer
          (IDirect3DDevice8_Mac *this,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int **)(this + 0xb4) == (int *)0x0) {
    uVar2 = 0xffffffff8876086c;
  }
  else {
    (**(code **)(**(int **)(this + 0xb4) + 4))();
    iVar1 = *(int *)(this + 0xb4);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0x18;
    }
    *param_4 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


