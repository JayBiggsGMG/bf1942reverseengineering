/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetRenderTarget
 * Entry: 00019050
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetRenderTarget(IDirect3DSurface8**) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetRenderTarget(IDirect3DDevice8_Mac *this,IDirect3DSurface8 **param_1)

{
  IDirect3DSurface8 *pIVar1;
  undefined8 uVar2;
  
  if (*(int **)(this + 0xb8) == (int *)0x0) {
    uVar2 = 0xffffffff8876086c;
  }
  else {
    (**(code **)(**(int **)(this + 0xb8) + 4))();
    pIVar1 = *(IDirect3DSurface8 **)(this + 0xb8);
    if (pIVar1 != (IDirect3DSurface8 *)0x0) {
      pIVar1 = pIVar1 + 0x18;
    }
    *param_1 = pIVar1;
    uVar2 = 0;
  }
  return uVar2;
}


