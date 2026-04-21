/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DrawIndexedPrimitiveUP
 * Entry: 0001cf24
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DrawIndexedPrimitiveUP(_D3DPRIMITIVETYPE, unsigned int, unsigned int,
   unsigned int, void const*, _D3DFORMAT, void const*, unsigned int) */

undefined8
IDirect3DDevice8_Mac::DrawIndexedPrimitiveUP
          (IDirect3DDevice8_Mac *param_1,int param_2,int param_3,ulonglong param_4,int param_5,
          int param_6,undefined8 param_7,int param_8)

{
  int iVar1;
  float *pfVar2;
  ushort *puVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  if ((param_4 & 0xffffffff) == 0) {
    uVar5 = 0xffffffff8876086c;
  }
  else {
    puVar3 = (ushort *)(param_6 + param_3 * 2);
    SyncGLState(param_1);
    if (*(int *)(param_1 + 0x6ac4) != 0) {
      _glDisableClientState(0x851d);
    }
    if (param_2 == 4) {
      MacSelectTextureUnit(param_1,0);
      iVar1 = *(int *)(param_1 + 0xd8);
      if (iVar1 == 0x112) {
        _glBegin(4);
        for (uVar4 = 0; uVar4 < (uint)(param_5 * 3 - param_3); uVar4 = uVar4 + 1) {
          pfVar2 = (float *)(param_8 + (uint)*puVar3 * 0x20);
          _glTexCoord2f((double)pfVar2[6],(double)pfVar2[7]);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],(double)pfVar2[2]);
          puVar3 = puVar3 + 1;
        }
        _glEnd();
        return 0;
      }
      if (iVar1 < 0x112) {
        if (iVar1 == 0x102) {
          _glEnableClientState(0x8074);
          _glVertexPointer(3,0x1406,0x14,param_8);
          _glEnableClientState(GameDisplay::BuildResolutionList);
          _glTexCoordPointer(2,0x1406,0x14,param_8 + 0xc);
        }
      }
      else if (iVar1 == 0x1c4) {
        _glBegin(4);
        for (uVar4 = 0; uVar4 < (uint)(param_5 * 3 - param_3); uVar4 = uVar4 + 1) {
          pfVar2 = (float *)(param_8 + (uint)*puVar3 * 0x20);
          _glColor4ubv(pfVar2 + 4);
          _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          puVar3 = puVar3 + 1;
        }
        _glEnd();
        return 0;
      }
      uVar4 = param_5 * 3 - param_3;
      if (param_1[0x76fd] == (IDirect3DDevice8_Mac)0x0) {
        for (; 0x7fe < uVar4; uVar4 = uVar4 - 0x7fe) {
          _glDrawElements(4,0x7fe,0x1403,puVar3);
          puVar3 = puVar3 + 0x7fe;
        }
        if (uVar4 != 0) {
          _glDrawElements(4,uVar4,0x1403,puVar3);
        }
      }
      else {
        _glDrawRangeElements(4,param_3,param_4,uVar4,0x1403,puVar3);
      }
      _glDisableClientState(0x8074);
      _glDisableClientState(GameDisplay::BuildResolutionList);
    }
    else {
      uVar5 = 0xffffffff8876086c;
    }
    if (*(int *)(param_1 + 0x6ac4) != 0) {
      _glEnableClientState(0x851d);
    }
  }
  return uVar5;
}


