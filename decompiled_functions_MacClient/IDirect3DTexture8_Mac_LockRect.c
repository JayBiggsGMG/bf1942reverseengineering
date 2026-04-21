/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::LockRect
 * Entry: 00021a24
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::LockRect(unsigned int, _D3DLOCKED_RECT*, tagRECT const*, unsigned long) */

undefined8 __thiscall
IDirect3DTexture8_Mac::LockRect
          (IDirect3DTexture8_Mac *this,uint param_1,_D3DLOCKED_RECT *param_2,tagRECT *param_3,
          ulong param_4)

{
  int iVar1;
  size_t sVar3;
  void *pvVar4;
  undefined8 uVar2;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (param_2 == (_D3DLOCKED_RECT *)0x0) {
    return 0xffffffff8876086c;
  }
  if (*(uint *)(this + 0x28) <= param_1) {
    return 0xffffffff8876086c;
  }
  *(ulong *)(this + 0x3c) = param_4;
  uVar6 = *(uint *)(this + 0x20) >> (param_1 & 0x3f);
  uVar5 = *(uint *)(this + 0x24) >> (param_1 & 0x3f);
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  iVar1 = *(int *)(this + 0x30);
  iVar7 = 2;
  iVar8 = 0x10;
  if (iVar1 != 0x32545844) {
    if (iVar1 < 0x32545844) {
      if (iVar1 == 0x1a) {
        sVar3 = uVar5 * uVar6 * 2;
        iVar8 = 0;
        goto LAB_00021b98;
      }
      if (iVar1 < 0x1a) {
        if (iVar1 == 0x17) {
          sVar3 = uVar5 * uVar6 * 2;
          iVar8 = 0;
        }
        else if (iVar1 < 0x17) {
          if (iVar1 < 0x15) {
            return 0xffffffff8876086c;
          }
          sVar3 = uVar5 * uVar6 * 4;
          iVar7 = 4;
          iVar8 = 0;
        }
        else {
          sVar3 = uVar5 * uVar6 * 2;
          iVar8 = 0;
        }
        goto LAB_00021b98;
      }
      if (iVar1 != 0x31545844) {
        return 0xffffffff8876086c;
      }
      iVar8 = 8;
    }
    else if (iVar1 != 0x34545844) {
      if (iVar1 < 0x34545844) {
        if (iVar1 != 0x33545844) {
          return 0xffffffff8876086c;
        }
      }
      else if (iVar1 != 0x35545844) {
        return 0xffffffff8876086c;
      }
    }
  }
  sVar3 = (uVar6 + 3 >> 2) * (uVar5 + 3 >> 2) * iVar8;
LAB_00021b98:
  iVar1 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x38) + iVar1) == 0) {
    pvVar4 = _malloc(sVar3);
    *(void **)(*(int *)(this + 0x38) + iVar1) = pvVar4;
  }
  else {
    *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) | 0x10000000;
  }
  if (*(int *)(*(int *)(this + 0x38) + iVar1) == 0) {
    uVar2 = 0xffffffff8876086c;
  }
  else {
    *(int *)(param_2 + 4) = *(int *)(*(int *)(this + 0x38) + iVar1);
    if (iVar8 == 0) {
      *(uint *)param_2 = uVar6 * iVar7;
    }
    else {
      *(uint *)param_2 = (uVar6 + 3 >> 2) * iVar8;
    }
    uVar2 = 0;
  }
  return uVar2;
}


