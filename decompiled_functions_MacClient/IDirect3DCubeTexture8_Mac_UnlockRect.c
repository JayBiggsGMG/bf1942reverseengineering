/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::UnlockRect
 * Entry: 00016e78
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::UnlockRect(_D3DCUBEMAP_FACES, unsigned int) */

undefined8 __thiscall
IDirect3DCubeTexture8_Mac::UnlockRect(IDirect3DCubeTexture8_Mac *this,int param_2,uint param_3)

{
  undefined8 uVar1;
  
  if (param_3 < *(uint *)(this + 0x28)) {
    if (*(int *)(*(int *)(this + param_2 * 4 + 100) + param_3 * 4) == 0) {
      uVar1 = 0xffffffff8876086c;
    }
    else {
      if ((*(uint *)(this + 0x3c) & 0x10) == 0) {
        IDirect3DDevice8_Mac::MacBindTexture
                  (*(IDirect3DDevice8_Mac **)(this + 0xc),0x8513,*(undefined4 *)(this + 0x44),0);
        _glPixelStorei(0x85b2,1);
        Download(this,param_2,param_3,
                 *(undefined4 *)(*(int *)(this + param_2 * 4 + 100) + param_3 * 4),0);
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


