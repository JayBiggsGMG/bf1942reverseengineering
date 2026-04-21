/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::Download
 * Entry: 00016fdc
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::Download(_D3DCUBEMAP_FACES, unsigned long, void const*, int) */

undefined8 __thiscall
IDirect3DCubeTexture8_Mac::Download
          (IDirect3DCubeTexture8_Mac *this,int param_2,ulonglong param_3,undefined8 param_4,
          int param_5)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong unaff_r31;
  char *pcVar7;
  
  IDirect3DDevice8_Mac::MacBindTexture
            (*(IDirect3DDevice8_Mac **)(this + 0xc),0x8513,*(undefined4 *)(this + 0x44),0);
  uVar3 = *(uint *)(this + 0x7c) >> ((uint)param_3 & 0x3f);
  if (uVar3 == 0) {
    uVar3 = 1;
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
    uVar2 = (longlong)(int)(uVar3 + 3 >> 2) * (longlong)(int)(uVar3 + 3 >> 2);
    lVar4 = (uVar2 & 0xfffffff) << 4;
    if ((unaff_r31 & 0xffffffff) == 0x83f1) {
      lVar4 = (uVar2 & 0x1fffffff) << 3;
    }
    _glCompressedTexImage2DARB
              (*(undefined4 *)(&DAT_008f1920 + param_2 * 4),param_3,unaff_r31,uVar3,uVar3,0,lVar4,
               param_4);
  }
  else {
    if (iVar1 - 0x15U < 2) {
      if ((param_5 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        pcVar7 = "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime";
      }
      else {
        pcVar7 = "";
      }
      uVar5 = 0x80e1;
      uVar6 = 0x8367;
    }
    else if (iVar1 == 0x14) {
      if ((param_5 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        pcVar7 = (char *)0x8051;
      }
      else {
        pcVar7 = "\x01";
      }
      uVar5 = 0x1907;
      uVar6 = 0x1401;
    }
    else if (iVar1 - 0x18U < 2) {
      if ((param_5 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        pcVar7 = (char *)0x8057;
      }
      else {
        pcVar7 = "";
      }
      uVar5 = 0x80e1;
      uVar6 = 0x8366;
    }
    else if (iVar1 == 0x1a) {
      if ((param_5 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        pcVar7 = (char *)0x8056;
      }
      else {
        pcVar7 = "";
      }
      uVar5 = 0x80e1;
      uVar6 = 0x8365;
    }
    else {
      if (iVar1 != 0x17) {
        return 0;
      }
      if ((param_5 == 0) || (*(char *)(*(int *)(this + 0xc) + 0x7704) == '\0')) {
        pcVar7 = (char *)0x8050;
      }
      else {
        pcVar7 = "\x01";
      }
      uVar6 = 0x8363;
      uVar5 = 0x1907;
    }
    _glTexImage2D(*(undefined4 *)(&DAT_008f1920 + param_2 * 4),param_3,pcVar7,uVar3,uVar3,0,uVar5,
                  uVar6);
  }
  if ((param_3 & 0xffffffff) == 0) {
    _glTexParameteri(0x8513,0x813c,0);
  }
  else {
    _glTexParameteri(0x8513,0x813d,param_3);
  }
  return 0;
}


