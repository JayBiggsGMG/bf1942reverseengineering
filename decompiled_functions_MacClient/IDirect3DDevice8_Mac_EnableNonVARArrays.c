/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::EnableNonVARArrays
 * Entry: 0001bcb8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::EnableNonVARArrays(unsigned char*, unsigned int,
   IDirect3DVertexBuffer8_Mac*) */

void __thiscall
IDirect3DDevice8_Mac::EnableNonVARArrays
          (IDirect3DDevice8_Mac *this,uchar *param_1,uint param_2,
          IDirect3DVertexBuffer8_Mac *param_3)

{
  int iVar1;
  longlong lVar2;
  ulong uVar3;
  IDirect3DDevice8_Mac *pIVar4;
  
  lVar2 = (longlong)(int)param_1;
  _glEnableClientState(0x8074);
  _glVertexPointer(3,0x1406,param_2,lVar2);
  if (*(int *)(param_3 + 0x3c) < 0) {
    _glDisableClientState(0x8075);
  }
  else {
    _glEnableClientState(0x8075);
    _glNormalPointer(0x1406,param_2,lVar2 + (ulonglong)*(uint *)(param_3 + 0x3c));
  }
  if (*(int *)(param_3 + 0x40) < 0) {
    _glDisableClientState(0x8076);
    _glColor4f(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000);
  }
  else {
    _glEnableClientState(0x8076);
    _glColorPointer(4,0x1401,param_2,lVar2 + (ulonglong)*(uint *)(param_3 + 0x40));
  }
  if (*(int *)(param_3 + 0x44) < 0) {
    _glDisableClientState(0x845e);
    _glSecondaryColor3f(0,0,0);
  }
  else {
    _glEnableClientState(0x845e);
    _glSecondaryColorPointer(3,0x1401,param_2,lVar2 + (ulonglong)*(uint *)(param_3 + 0x44));
  }
  pIVar4 = this;
  for (uVar3 = 0; (int)uVar3 < *(int *)(this + 0xd24); uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(pIVar4 + 0xd04);
    if (*(int *)(param_3 + iVar1 * 4 + 0x48) < 0) {
      if (this[uVar3 + 0xcfc] != (IDirect3DDevice8_Mac)0x0) {
        MacSelectTextureUnit(this,uVar3);
        _glDisableClientState(GameDisplay::BuildResolutionList);
        _glTexCoord4f(0,0,0,0x3ff0000000000000);
      }
    }
    else {
      MacSelectTextureUnit(this,uVar3);
      _glEnableClientState(GameDisplay::BuildResolutionList);
      _glTexCoordPointer(*(undefined4 *)(param_3 + iVar1 * 4 + 0x68),0x1406,param_2,
                         lVar2 + (ulonglong)*(uint *)(param_3 + iVar1 * 4 + 0x48));
    }
    pIVar4 = pIVar4 + 4;
  }
  return;
}


