/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::UnlockRect
 * Entry: 00021c24
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::UnlockRect(unsigned int) */

undefined8 __thiscall IDirect3DTexture8_Mac::UnlockRect(IDirect3DTexture8_Mac *this,uint param_1)

{
  undefined8 uVar1;
  
  if (param_1 < *(uint *)(this + 0x28)) {
    if (*(int *)(*(int *)(this + 0x38) + param_1 * 4) == 0) {
      uVar1 = 0xffffffff8876086c;
    }
    else {
      if ((*(uint *)(this + 0x3c) & 0x10) == 0) {
        IDirect3DDevice8_Mac::MacBindTexture
                  (*(IDirect3DDevice8_Mac **)(this + 0xc),0xde1,*(undefined4 *)(this + 0x44),0);
        _glPixelStorei(0x85b2,1);
        Download(this,param_1,*(void **)(*(int *)(this + 0x38) + param_1 * 4),
                 *(uint *)(this + 0x3c) >> 0x1c & 1,0);
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


