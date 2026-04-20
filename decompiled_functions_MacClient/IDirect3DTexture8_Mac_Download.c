/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::Download
 * Entry: 00021dc4
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::Download(unsigned long, void const*, int, int) */

undefined8 __thiscall
IDirect3DTexture8_Mac::Download
          (IDirect3DTexture8_Mac *this,ulong param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong unaff_r27;
  undefined8 unaff_r28;
  undefined8 unaff_r29;
  uint uVar4;
  uint uVar5;
  
  IDirect3DDevice8_Mac::MacBindTexture
            (*(IDirect3DDevice8_Mac **)(this + 0xc),0xde1,*(undefined4 *)(this + 0x44),0);
  uVar4 = *(uint *)(this + 0x20) >> (param_1 & 0x3f);
  uVar5 = *(uint *)(this + 0x24) >> (param_1 & 0x3f);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  iVar1 = *(int *)(this + 0x30);
  if ((((iVar1 == 0x31545844) || (iVar1 == 0x33545844)) || (iVar1 == 0x35545844)) ||
     ((iVar1 == 0x32545844 || (iVar1 == 0x34545844)))) {
    if (iVar1 == 0x31545844) {
      unaff_r27 = 0x83f1;
    }
    else if (iVar1 == 0x32545844) {
      unaff_r27 = 0x83f2;
    }
    else if (iVar1 == 0x33545844) {
      unaff_r27 = 0x83f2;
    }
    else if (iVar1 == 0x34545844) {
      unaff_r27 = 0x83f3;
    }
    else if (iVar1 == 0x35545844) {
      unaff_r27 = 0x83f3;
    }
    uVar2 = (longlong)(int)(uVar4 + 3 >> 2) * (longlong)(int)(uVar5 + 3 >> 2);
    lVar3 = (uVar2 & 0xfffffff) << 4;
    if ((unaff_r27 & 0xffffffff) == 0x83f1) {
      lVar3 = (uVar2 & 0x1fffffff) << 3;
    }
    if (param_3 == 0) {
      _glCompressedTexImage2DARB(0xde1,param_1,unaff_r27,uVar4,uVar5,0,lVar3,param_2);
    }
    else {
      _glCompressedTexSubImage2DARB(0xde1,param_1,0,0,uVar4,uVar5,unaff_r27);
    }
  }
  else {
    if (iVar1 - 0x15U < 2) {
      if ((param_4 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        unaff_r27 = ((ulonglong)(LZCOUNT(0x15 - iVar1) << 0x20) >> 0x25) + 0x1907;
      }
      else {
        unaff_r27 = ((ulonglong)(LZCOUNT(0x15 - iVar1) << 0x20) >> 0x25) + 0x84ed;
      }
      unaff_r28 = 0x80e1;
      unaff_r29 = 0x8367;
    }
    else if (iVar1 == 0x14) {
      if ((param_4 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        unaff_r27 = 0x8051;
      }
      else {
        unaff_r27 = 0x84ed;
      }
      unaff_r28 = 0x1907;
      unaff_r29 = 0x1401;
    }
    else if (iVar1 - 0x18U < 2) {
      if ((param_4 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        unaff_r27 = 0x8057;
      }
      else {
        unaff_r27 = 0x84ee;
      }
      unaff_r28 = 0x80e1;
      unaff_r29 = 0x8366;
    }
    else if (iVar1 == 0x1a) {
      if ((param_4 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        unaff_r27 = 0x8056;
      }
      else {
        unaff_r27 = 0x84ee;
      }
      unaff_r28 = 0x80e1;
      unaff_r29 = 0x8365;
    }
    else if (iVar1 == 0x17) {
      if ((param_4 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        unaff_r27 = 0x8050;
      }
      else {
        unaff_r27 = 0x84ed;
      }
      unaff_r29 = 0x8363;
      unaff_r28 = 0x1907;
    }
    if (((param_3 == 0) && (param_1 == 0)) && (1 < *(uint *)(this + 0x28))) {
      _glTexParameteri(0xde1,0x8191,1);
    }
    if (param_3 == 0) {
      _glTexImage2D(0xde1,param_1,unaff_r27,uVar4,uVar5,0,unaff_r28,unaff_r29);
    }
    else {
      _glTexSubImage2D(0xde1,param_1,0,0,uVar4,uVar5,unaff_r28,unaff_r29);
    }
  }
  if (param_1 == 0) {
    _glTexParameteri(0xde1,0x813c,0);
    _glTexParameteri(0xde1,0x813d,(ulonglong)*(uint *)(this + 0x28) - 1);
  }
  else {
    _glTexParameteri(0xde1,0x813d,param_1);
  }
  return 0;
}


