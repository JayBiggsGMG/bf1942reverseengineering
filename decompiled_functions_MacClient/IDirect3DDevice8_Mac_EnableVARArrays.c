/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::EnableVARArrays
 * Entry: 0001b9a4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::EnableVARArrays(unsigned char*, unsigned int, IDirect3DVertexBuffer8_Mac*)
    */

void __thiscall
IDirect3DDevice8_Mac::EnableVARArrays
          (IDirect3DDevice8_Mac *this,uchar *param_1,uint param_2,
          IDirect3DVertexBuffer8_Mac *param_3)

{
  int iVar1;
  longlong lVar2;
  ulong uVar3;
  IDirect3DDevice8_Mac *pIVar4;
  IDirect3DVertexBuffer8_Mac *pIVar5;
  
  lVar2 = (longlong)(int)param_1;
  *(undefined4 *)(param_3 + 0x34) = 1;
  if (param_3[0xb8] == (IDirect3DVertexBuffer8_Mac)0x0) {
    _glEnableClientState(0x8074);
    param_3[0xb8] = (IDirect3DVertexBuffer8_Mac)0x1;
  }
  if (*(uchar **)(param_3 + 0x88) != param_1) {
    _glVertexPointer(3,0x1406,param_2,lVar2);
    *(uchar **)(param_3 + 0x88) = param_1;
  }
  if (*(int *)(param_3 + 0x3c) < 0) {
    if (param_3[0xb9] != (IDirect3DVertexBuffer8_Mac)0x0) {
      param_3[0xb9] = (IDirect3DVertexBuffer8_Mac)0x0;
      _glDisableClientState(0x8075);
    }
  }
  else {
    if (param_3[0xb9] == (IDirect3DVertexBuffer8_Mac)0x0) {
      _glEnableClientState(0x8075);
      param_3[0xb9] = (IDirect3DVertexBuffer8_Mac)0x1;
    }
    if ((ulonglong)*(uint *)(param_3 + 0x8c) !=
        (lVar2 + (ulonglong)*(uint *)(param_3 + 0x3c) & 0xffffffff)) {
      _glNormalPointer(0x1406,param_2);
      *(uchar **)(param_3 + 0x8c) = param_1 + *(int *)(param_3 + 0x3c);
    }
  }
  if (*(int *)(param_3 + 0x40) < 0) {
    if (param_3[0xba] != (IDirect3DVertexBuffer8_Mac)0x0) {
      _glDisableClientState(0x8076);
      param_3[0xba] = (IDirect3DVertexBuffer8_Mac)0x0;
    }
    _glColor4f(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000);
  }
  else {
    if (param_3[0xba] == (IDirect3DVertexBuffer8_Mac)0x0) {
      _glEnableClientState(0x8076);
      param_3[0xba] = (IDirect3DVertexBuffer8_Mac)0x1;
    }
    if ((ulonglong)*(uint *)(param_3 + 0x90) !=
        (lVar2 + (ulonglong)*(uint *)(param_3 + 0x40) & 0xffffffff)) {
      _glColorPointer(4,0x1401,param_2);
      *(uchar **)(param_3 + 0x90) = param_1 + *(int *)(param_3 + 0x40);
    }
  }
  if (*(int *)(param_3 + 0x44) < 0) {
    if (param_3[0xbb] != (IDirect3DVertexBuffer8_Mac)0x0) {
      _glDisableClientState(0x845e);
      param_3[0xbb] = (IDirect3DVertexBuffer8_Mac)0x0;
    }
    _glSecondaryColor3f(0,0,0);
  }
  else {
    if (param_3[0xbb] == (IDirect3DVertexBuffer8_Mac)0x0) {
      _glEnableClientState(0x845e);
      param_3[0xbb] = (IDirect3DVertexBuffer8_Mac)0x1;
    }
    if ((ulonglong)*(uint *)(param_3 + 0x94) !=
        (lVar2 + (ulonglong)*(uint *)(param_3 + 0x44) & 0xffffffff)) {
      _glSecondaryColorPointer(3,0x1401,param_2);
      *(uchar **)(param_3 + 0x94) = param_1 + *(int *)(param_3 + 0x44);
    }
  }
  pIVar4 = this;
  pIVar5 = param_3;
  for (uVar3 = 0; (int)uVar3 < *(int *)(this + 0xd24); uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(pIVar4 + 0xd04);
    if (*(int *)(param_3 + iVar1 * 4 + 0x48) < 0) {
      if (param_3[uVar3 + 0xbc] != (IDirect3DVertexBuffer8_Mac)0x0) {
        MacSelectTextureUnit(this,uVar3);
        param_3[uVar3 + 0xbc] = (IDirect3DVertexBuffer8_Mac)0x0;
        _glDisableClientState(GameDisplay::BuildResolutionList);
      }
    }
    else {
      if (param_3[uVar3 + 0xbc] == (IDirect3DVertexBuffer8_Mac)0x0) {
        MacSelectTextureUnit(this,uVar3);
        _glEnableClientState(GameDisplay::BuildResolutionList);
        param_3[uVar3 + 0xbc] = (IDirect3DVertexBuffer8_Mac)0x1;
      }
      if ((ulonglong)*(uint *)(pIVar5 + 0x98) !=
          (lVar2 + (ulonglong)*(uint *)(param_3 + iVar1 * 4 + 0x48) & 0xffffffff)) {
        MacSelectTextureUnit(this,uVar3);
        _glTexCoordPointer(*(undefined4 *)(param_3 + iVar1 * 4 + 0x68),0x1406,param_2,
                           lVar2 + (ulonglong)*(uint *)(param_3 + iVar1 * 4 + 0x48));
        *(uchar **)(pIVar5 + 0x98) = param_1 + *(int *)(param_3 + iVar1 * 4 + 0x48);
      }
    }
    pIVar4 = pIVar4 + 4;
    pIVar5 = pIVar5 + 4;
  }
  return;
}


