/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetViewport
 * Entry: 00019668
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetViewport(_D3DVIEWPORT8 const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetViewport(IDirect3DDevice8_Mac *this,_D3DVIEWPORT8 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 != (_D3DVIEWPORT8 *)0x0) {
    iVar1 = *(int *)param_1;
    bVar5 = false;
    *(int *)(this + 0x54) = iVar1;
    uVar2 = *(uint *)(param_1 + 4);
    *(uint *)(this + 0x58) = uVar2;
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    *(uint *)(this + 0x60) = uVar3;
    *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x14);
    uVar4 = *(uint *)(this + 0x24);
    if ((((iVar1 != 0) || (uVar2 != 0)) ||
        (*(uint *)(this + 0x5c) < *(uint *)(*(int *)(this + 0xb8) + 0x2c))) ||
       (uVar3 < *(uint *)(*(int *)(this + 0xb8) + 0x30))) {
      bVar5 = true;
    }
    if (bVar5) {
      _glEnable(0xc11);
      _glScissor(*(undefined4 *)(this + 0x54),
                 (ulonglong)uVar4 - ((ulonglong)uVar2 + (ulonglong)uVar3),
                 *(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x60));
    }
    else {
      _glDisable(0xc11);
    }
    _glDepthRange((double)*(float *)(this + 100),(double)*(float *)(this + 0x68));
    return 0;
  }
  return 0xffffffff8876086c;
}


