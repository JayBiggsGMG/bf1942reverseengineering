/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacBindTexture
 * Entry: 000202fc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacBindTexture(unsigned long, unsigned long, __bool8) */

void __thiscall
IDirect3DDevice8_Mac::MacBindTexture
          (IDirect3DDevice8_Mac *this,undefined8 param_2,ulonglong param_3,char param_4)

{
  int iVar1;
  int iVar2;
  IDirect3DDevice8_Mac *pIVar3;
  
  iVar1 = *(int *)(this + 0xd28);
  iVar2 = (int)param_2;
  pIVar3 = (IDirect3DDevice8_Mac *)0x0;
  if (iVar2 == 0x806f) {
    pIVar3 = this + iVar1 * 0x10c + 0x4b4;
  }
  else if (iVar2 < 0x806f) {
    if (iVar2 == 0xde1) {
      pIVar3 = this + iVar1 * 0x10c + 0x4b0;
    }
    else if ((iVar2 < 0xde1) && (0xddf < iVar2)) {
      pIVar3 = this + iVar1 * 0x10c + 0x4ac;
    }
  }
  else if (iVar2 == 0x8513) {
    pIVar3 = this + iVar1 * 0x10c + 0x4b8;
  }
  if ((pIVar3 != (IDirect3DDevice8_Mac *)0x0) &&
     ((param_4 != '\0' || ((ulonglong)*(uint *)pIVar3 != (param_3 & 0xffffffff))))) {
    _glBindTexture(param_2,param_3);
    *(uint *)pIVar3 = (uint)param_3;
  }
  return;
}


