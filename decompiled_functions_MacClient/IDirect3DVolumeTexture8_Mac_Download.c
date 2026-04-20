/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::Download
 * Entry: 00023370
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::Download(unsigned long, void const*, int) */

undefined8 __thiscall
IDirect3DVolumeTexture8_Mac::Download
          (IDirect3DVolumeTexture8_Mac *this,ulong param_1,void *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 unaff_r31;
  undefined8 uVar6;
  
  IDirect3DDevice8_Mac::MacBindTexture
            (*(IDirect3DDevice8_Mac **)(this + 0xc),0x806f,*(undefined4 *)(this + 0x44),0);
  uVar2 = *(uint *)(this + 0x20) >> (param_1 & 0x3f);
  uVar3 = *(uint *)(this + 0x24) >> (param_1 & 0x3f);
  uVar4 = *(uint *)(this + 100) >> (param_1 & 0x3f);
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  iVar1 = *(int *)(this + 0x30);
  if ((((iVar1 == 0x31545844) || (iVar1 == 0x33545844)) || (iVar1 == 0x35545844)) ||
     ((iVar1 == 0x32545844 || (iVar1 == 0x34545844)))) {
    if (iVar1 == 0x31545844) {
      unaff_r31 = 0x83f1;
    }
    else if (iVar1 == 0x32545844) {
      unaff_r31 = 0x83f2;
    }
    else if (iVar1 == 0x33545844) {
      unaff_r31 = 0x83f2;
    }
    else if (iVar1 == 0x34545844) {
      unaff_r31 = 0x83f3;
    }
    else if (iVar1 == 0x35545844) {
      unaff_r31 = 0x83f3;
    }
    _glCompressedTexImage3DARB(0x806f,param_1,unaff_r31);
  }
  else {
    if (iVar1 - 0x15U < 2) {
      if ((param_3 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        uVar6 = 0x8058;
      }
      else {
        uVar6 = 0x84ee;
      }
      pcVar5 = "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime";
    }
    else if (iVar1 == 0x14) {
      if ((param_3 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        uVar6 = 0x8051;
      }
      else {
        uVar6 = 0x84ed;
      }
      pcVar5 = "";
    }
    else if (iVar1 - 0x18U < 2) {
      if ((param_3 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        uVar6 = 0x8057;
      }
      else {
        uVar6 = 0x84ee;
      }
      pcVar5 = "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime";
    }
    else if (iVar1 == 0x1a) {
      if ((param_3 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        uVar6 = 0x8056;
      }
      else {
        uVar6 = 0x84ee;
      }
      pcVar5 = "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime";
    }
    else {
      if (iVar1 != 0x17) {
        return 0;
      }
      if ((param_3 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        uVar6 = 0x8050;
      }
      else {
        uVar6 = 0x84ed;
      }
      pcVar5 = "";
    }
    _glTexImage3D(0x806f,param_1,uVar6,uVar2,uVar3,uVar4,0,pcVar5);
  }
  if (param_1 == 0) {
    _glTexParameteri(0x806f,0x813c,0);
  }
  else {
    _glTexParameteri(0x806f,0x813d,param_1);
  }
  return 0;
}


