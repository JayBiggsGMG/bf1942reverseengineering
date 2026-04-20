/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::LockRect
 * Entry: 00016cb8
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::LockRect(_D3DCUBEMAP_FACES, unsigned int, _D3DLOCKED_RECT*, tagRECT
   const*, unsigned long) */

undefined8 __thiscall
IDirect3DCubeTexture8_Mac::LockRect
          (IDirect3DCubeTexture8_Mac *this,int param_2,uint param_3,int *param_4,undefined8 param_5,
          undefined4 param_6)

{
  void *pvVar2;
  undefined8 uVar1;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_4 == (int *)0x0) {
    return 0xffffffff8876086c;
  }
  if (*(uint *)(this + 0x28) <= param_3) {
    return 0xffffffff8876086c;
  }
  *(undefined4 *)(this + 0x3c) = param_6;
  uVar4 = *(uint *)(this + 0x7c) >> (param_3 & 0x3f);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  iVar5 = *(int *)(this + 0x30);
  iVar6 = 2;
  iVar7 = 0x10;
  if (iVar5 != 0x32545844) {
    if (iVar5 < 0x32545844) {
      if (iVar5 < 0x1b) {
        iVar6 = 2;
        if (iVar5 < 0x17) {
          if (iVar5 < 0x15) {
            return 0xffffffff8876086c;
          }
          iVar6 = 4;
        }
        sVar3 = uVar4 * uVar4 * 4;
        iVar7 = 0;
        goto LAB_00016df0;
      }
      if (iVar5 != 0x31545844) {
        return 0xffffffff8876086c;
      }
      iVar7 = 8;
    }
    else if (iVar5 != 0x34545844) {
      if (iVar5 < 0x34545844) {
        if (iVar5 != 0x33545844) {
          return 0xffffffff8876086c;
        }
      }
      else if (iVar5 != 0x35545844) {
        return 0xffffffff8876086c;
      }
    }
  }
  sVar3 = (uVar4 + 3 >> 2) * (uVar4 + 3 >> 2) * iVar7;
LAB_00016df0:
  iVar5 = param_3 * 4;
  if (*(int *)(*(int *)(this + param_2 * 4 + 100) + iVar5) == 0) {
    pvVar2 = _malloc(sVar3);
    *(void **)(*(int *)(this + param_2 * 4 + 100) + iVar5) = pvVar2;
  }
  if (*(int *)(*(int *)(this + param_2 * 4 + 100) + iVar5) == 0) {
    uVar1 = 0xffffffff8876086c;
  }
  else {
    param_4[1] = *(int *)(*(int *)(this + param_2 * 4 + 100) + iVar5);
    if (iVar7 == 0) {
      *param_4 = uVar4 * iVar6;
    }
    else {
      *param_4 = (uVar4 + 3 >> 2) * iVar7;
    }
    uVar1 = 0;
  }
  return uVar1;
}


