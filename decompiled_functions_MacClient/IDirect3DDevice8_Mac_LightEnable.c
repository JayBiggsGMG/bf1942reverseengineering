/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::LightEnable
 * Entry: 000199fc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::LightEnable(unsigned long, int) */

undefined8 __thiscall
IDirect3DDevice8_Mac::LightEnable(IDirect3DDevice8_Mac *this,ulong param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  IDirect3DDevice8_Mac *pIVar3;
  int iVar4;
  
  if (0xbf < param_1) {
    return 0xffffffff8876086c;
  }
  if (param_2 == 0) {
    uVar1 = *(uint *)(this + param_1 * 4 + 0x6778);
    if ((int)uVar1 < 0) {
      return 0;
    }
    _glDisable((ulonglong)uVar1 + 0x4000);
    *(int *)(this + uVar1 * 4 + 0x6a78) = -(*(int *)(this + uVar1 * 4 + 0x6a78) + 1);
    *(int *)(this + param_1 * 4 + 0x6778) = -(*(int *)(this + param_1 * 4 + 0x6778) + 1);
  }
  else {
    if (*(int *)(this + param_1 * 0x68 + 0x1978) == 0) {
      return 0xffffffff8876086c;
    }
    iVar4 = *(int *)(this + param_1 * 4 + 0x6778);
    if (iVar4 != -1000) {
      if (((-1 < iVar4) && (iVar4 < 8)) && (param_1 == *(ulong *)(this + iVar4 * 4 + 0x6a78))) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      if (param_1 == -(*(int *)(this + iVar4 * -4 + 0x6a78) + 1)) {
        *(ulong *)(this + iVar4 * -4 + 0x6a78) = param_1;
        *(int *)(this + param_1 * 4 + 0x6778) = -iVar4;
        _glEnable(-iVar4 + 0x4000);
        return 0;
      }
    }
    uVar1 = *(uint *)(this + 0x6a98);
    uVar2 = (ulonglong)uVar1;
    iVar4 = 0;
    pIVar3 = this;
    if (0 < (int)uVar1) {
      do {
        if ((param_1 == *(ulong *)(pIVar3 + 0x6a78)) || ((int)*(ulong *)(pIVar3 + 0x6a78) < 0))
        break;
        pIVar3 = pIVar3 + 4;
        iVar4 = iVar4 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    if ((int)uVar1 <= iVar4) {
      return 0xffffffff8876086c;
    }
    *(ulong *)(this + iVar4 * 4 + 0x6a78) = param_1;
    *(int *)(this + param_1 * 4 + 0x6778) = iVar4;
    MacApplyLightSettings(this,param_1);
    _glEnable(iVar4 + 0x4000);
  }
  return 0;
}


