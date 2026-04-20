/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DrawIndexedPrimitive
 * Entry: 0001c7a4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DrawIndexedPrimitive(_D3DPRIMITIVETYPE, unsigned int, unsigned int,
   unsigned int, unsigned int) */

undefined8 __thiscall
IDirect3DDevice8_Mac::DrawIndexedPrimitive
          (IDirect3DDevice8_Mac *this,int param_2,ulonglong param_3,ulonglong param_4,int param_5,
          ulonglong param_6)

{
  IDirect3DVertexBuffer8_Mac *this_00;
  int iVar1;
  longlong lVar2;
  ushort *puVar3;
  float *pfVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  
  this_00 = *(IDirect3DVertexBuffer8_Mac **)(this + 200);
  uVar6 = 0;
  if (this_00 == (IDirect3DVertexBuffer8_Mac *)0x0) {
    return 0xffffffff8876086c;
  }
  if (*(int *)(this + 0xc0) == 0) {
    return 0xffffffff8876086c;
  }
  if ((param_4 & 0xffffffff) == 0) {
    return 0xffffffff8876086c;
  }
  puVar3 = (ushort *)(*(int *)(*(int *)(this + 0xc0) + 0x30) + param_5 * 2);
  uVar7 = *(int *)(this_00 + 0x30) + *(int *)(this + 0xc4) * *(int *)(this + 0xd0);
  if (*(ulong *)(this + 0xd8) != 0) {
    IDirect3DVertexBuffer8_Mac::SetFVF(this_00,*(ulong *)(this + 0xd8));
  }
  SyncGLState(this);
  if (DAT_0097f100 != '\0') {
    DumpGLEnv(this,0);
  }
  MacEnableArrays((uchar *)this,uVar7,*(uint *)(this + 0xd0),(uint)param_3);
  if (param_2 == 5) {
    if (*(int *)(*(int *)(this + 200) + 0x28) == 0x2c4) {
      _glBegin(5);
      for (uVar5 = 0; (uVar5 & 0xffffffff) < (param_6 + 2 & 0xffffffff); uVar5 = uVar5 + 1) {
        pfVar4 = (float *)(uVar7 + (uint)*puVar3 * 0x28);
        _glColor4ubv(pfVar4 + 4);
        _glSecondaryColor3ubv(pfVar4 + 5);
        _glTexCoord4f((double)(pfVar4[6] * pfVar4[3]),(double)(pfVar4[7] * pfVar4[3]),0);
        _glVertex3f((double)*pfVar4,(double)pfVar4[1],-(double)pfVar4[2]);
        puVar3 = puVar3 + 1;
      }
      _glEnd();
      return 0;
    }
    if ((param_3 & 0xffffffff) == 0) {
      _glDrawElements(5,param_6 + 2,0x1403,puVar3);
    }
    else {
      _glDrawRangeElements(5,param_3,param_3 + param_4,param_6 + 2,0x1403,puVar3);
    }
    goto LAB_0001cba0;
  }
  if (param_2 < 5) {
    if (param_2 == 3) {
      _glDrawElements(3,param_6 + 1,0x1403,puVar3);
      goto LAB_0001cba0;
    }
    if (2 < param_2) {
      iVar1 = *(int *)(*(int *)(this + 200) + 0x28);
      if (iVar1 == 0x2c4) {
        _glBegin(4);
        for (uVar5 = 0; (uVar5 & 0xffffffff) < ((param_6 & 0x3fffffff) * 4 - param_6 & 0xffffffff);
            uVar5 = uVar5 + 1) {
          pfVar4 = (float *)(uVar7 + (uint)*puVar3 * 0x28);
          _glColor4ubv(pfVar4 + 4);
          _glSecondaryColor3ubv(pfVar4 + 5);
          _glTexCoord4f((double)(pfVar4[6] * pfVar4[3]),(double)(pfVar4[7] * pfVar4[3]),0);
          _glVertex3f((double)*pfVar4,(double)pfVar4[1],-(double)pfVar4[2]);
          puVar3 = puVar3 + 1;
        }
        _glEnd();
        return 0;
      }
      if ((iVar1 < 0x2c4) && (iVar1 == 0x1c4)) {
        _glBegin(4);
        for (uVar5 = 0; (uVar5 & 0xffffffff) < ((param_6 & 0x3fffffff) * 4 - param_6 & 0xffffffff);
            uVar5 = uVar5 + 1) {
          pfVar4 = (float *)(uVar7 + (uint)*puVar3 * 0x20);
          _glColor4ubv(pfVar4 + 4);
          _glSecondaryColor3ubv(pfVar4 + 5);
          _glTexCoord4f((double)(pfVar4[6] * pfVar4[3]),(double)(pfVar4[7] * pfVar4[3]),0);
          _glVertex3f((double)*pfVar4,(double)pfVar4[1],-(double)pfVar4[2]);
          puVar3 = puVar3 + 1;
        }
        _glEnd();
        return 0;
      }
      lVar2 = (param_6 & 0x3fffffff) * 4 - param_6;
      if ((param_3 & 0xffffffff) == 0) {
        _glDrawElements(4,lVar2,0x1403,puVar3);
      }
      else {
        _glDrawRangeElements(4,param_3,param_3 + param_4,lVar2,0x1403,puVar3);
      }
      goto LAB_0001cba0;
    }
  }
  else if ((param_2 < 7) && (*(int *)(*(int *)(this + 200) + 0x28) == 0x2c4)) {
    _glBegin(6);
    for (uVar5 = 0; (uVar5 & 0xffffffff) < (param_6 + 2 & 0xffffffff); uVar5 = uVar5 + 1) {
      pfVar4 = (float *)(uVar7 + (uint)*puVar3 * 0x28);
      _glColor4ubv(pfVar4 + 4);
      _glSecondaryColor3ubv(pfVar4 + 5);
      _glTexCoord4f((double)(pfVar4[6] * pfVar4[3]),(double)(pfVar4[7] * pfVar4[3]),0);
      _glVertex3f((double)*pfVar4,(double)pfVar4[1],-(double)pfVar4[2]);
      puVar3 = puVar3 + 1;
    }
    _glEnd();
    return 0;
  }
  uVar6 = 0xffffffff8876086c;
LAB_0001cba0:
  MacDisableArrays(this);
  return uVar6;
}


