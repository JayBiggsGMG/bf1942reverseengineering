/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::FinishRenderTarget
 * Entry: 0002127c
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::FinishRenderTarget() */

void __thiscall IDirect3DSurface8_Mac::FinishRenderTarget(IDirect3DSurface8_Mac *this)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  iVar1 = *(int *)(this + 0x24);
  if (iVar1 != 0) {
    uVar3 = IDirect3DDevice8_Mac::MacGetTextureBinding
                      (*(IDirect3DDevice8_Mac **)(this + 0xc),*(ulong *)(iVar1 + 0x1c));
    IDirect3DDevice8_Mac::MacBindTexture
              (*(IDirect3DDevice8_Mac **)(this + 0xc),*(undefined4 *)(iVar1 + 0x1c),
               *(undefined4 *)(iVar1 + 0x44),0);
    if (*(int *)(iVar1 + 0x1c) == 0xde1) {
      for (uVar4 = 0; (uVar4 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x30); uVar4 = uVar4 + 1) {
        _glCopyTexSubImage2D
                  (0xde1,0,0,uVar4,0,(ulonglong)*(uint *)(this + 0x40) - (uVar4 + 1),
                   *(undefined4 *)(this + 0x2c),1);
      }
    }
    else if (*(int *)(iVar1 + 0x1c) == 0x8513) {
      iVar2 = *(int *)(this + 0x24);
      for (uVar4 = 0; (uVar4 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x30); uVar4 = uVar4 + 1) {
        _glCopyTexSubImage2D
                  (*(undefined4 *)(iVar2 + 0x80),0,0,uVar4,0,
                   (ulonglong)*(uint *)(this + 0x40) - (uVar4 + 1),*(undefined4 *)(this + 0x2c),1);
      }
    }
    IDirect3DDevice8_Mac::MacBindTexture
              (*(IDirect3DDevice8_Mac **)(this + 0xc),*(undefined4 *)(iVar1 + 0x1c),uVar3,0);
  }
  return;
}


