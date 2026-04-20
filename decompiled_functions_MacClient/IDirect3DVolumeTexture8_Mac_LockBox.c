/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::LockBox
 * Entry: 00023024
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::LockBox(unsigned int, _D3DLOCKED_BOX*, _D3DBOX const*, unsigned
   long) */

undefined8 __thiscall
IDirect3DVolumeTexture8_Mac::LockBox
          (IDirect3DVolumeTexture8_Mac *this,uint param_1,_D3DLOCKED_BOX *param_2,_D3DBOX *param_3,
          ulong param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar4;
  void *pvVar5;
  undefined8 uVar3;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == (_D3DLOCKED_BOX *)0x0) {
    return 0;
  }
  if (*(uint *)(this + 0x28) <= param_1) {
    return 0xffffffff8876086c;
  }
  *(ulong *)(this + 0x3c) = param_4;
  uVar7 = *(uint *)(this + 0x20) >> (param_1 & 0x3f);
  uVar8 = *(uint *)(this + 0x24) >> (param_1 & 0x3f);
  uVar6 = *(uint *)(this + 100) >> (param_1 & 0x3f);
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  if (uVar8 == 0) {
    uVar8 = 1;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  iVar1 = *(int *)(this + 0x30);
  iVar9 = 2;
  iVar2 = 0x10;
  if (iVar1 != 0x32545844) {
    if (iVar1 < 0x32545844) {
      if (iVar1 < 0x1b) {
        iVar9 = 2;
        if (iVar1 < 0x17) {
          if (iVar1 < 0x15) {
            return 0xffffffff8876086c;
          }
          iVar9 = 4;
        }
        sVar4 = uVar6 * uVar8 * uVar7 * 4;
        iVar2 = 0;
        goto LAB_00023180;
      }
      if (iVar1 != 0x31545844) {
        return 0xffffffff8876086c;
      }
      iVar2 = 8;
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
  sVar4 = ((uVar6 + 3) * (uVar7 + 3 >> 2) * (uVar8 + 3 >> 2) >> 2) * iVar2;
LAB_00023180:
  iVar1 = param_1 * 4;
  if (*(int *)(*(int *)(this + 0x38) + iVar1) == 0) {
    pvVar5 = _malloc(sVar4);
    *(void **)(*(int *)(this + 0x38) + iVar1) = pvVar5;
  }
  if (*(int *)(*(int *)(this + 0x38) + iVar1) == 0) {
    uVar3 = 0xffffffff8876086c;
  }
  else {
    *(int *)(param_2 + 8) = *(int *)(*(int *)(this + 0x38) + iVar1);
    if (iVar2 == 0) {
      *(uint *)param_2 = uVar7 * iVar9;
      *(uint *)(param_2 + 4) = uVar7 * iVar9 * uVar8;
    }
    else {
      iVar2 = (uVar7 + 3 >> 2) * iVar2;
      *(int *)param_2 = iVar2;
      *(uint *)(param_2 + 4) = iVar2 * (uVar8 + 3 >> 2);
    }
    uVar3 = 0;
  }
  return uVar3;
}


