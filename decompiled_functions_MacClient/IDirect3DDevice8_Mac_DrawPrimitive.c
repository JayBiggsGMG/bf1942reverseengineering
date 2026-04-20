/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DrawPrimitive
 * Entry: 0001bea8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DrawPrimitive(_D3DPRIMITIVETYPE, unsigned int, unsigned int) */

undefined8 __thiscall
IDirect3DDevice8_Mac::DrawPrimitive(IDirect3DDevice8_Mac *this,int param_2,int param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  
  if (*(int *)(this + 200) == 0) {
    return 0xffffffff8876086c;
  }
  if (param_4 == 0) {
    return 0xffffffff8876086c;
  }
  uVar3 = 0;
  SyncGLState(this);
  if (DAT_0097f100 != '\0') {
    _glFlush();
    DumpGLEnv(this,0);
  }
  if (*(ulong *)(this + 0xd8) != 0) {
    IDirect3DVertexBuffer8_Mac::SetFVF
              (*(IDirect3DVertexBuffer8_Mac **)(this + 200),*(ulong *)(this + 0xd8));
  }
  if (*(int *)(this + 0x6ac4) != 0) {
    _glDisableClientState(0x851d);
  }
  if (param_2 == 4) {
    iVar1 = *(int *)(this + 0xd8);
    param_4 = param_4 * 3;
    if (iVar1 == 0x144) {
      _glBegin(4);
      pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x1c);
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        _glColor4ubv(pfVar2 + 4);
        _glTexCoord4f((double)(pfVar2[5] * pfVar2[3]),(double)(pfVar2[6] * pfVar2[3]),0);
        _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
        pfVar2 = pfVar2 + 7;
      }
      _glEnd();
    }
    else if (iVar1 == 0x1c4) {
      _glBegin(4);
      pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x20);
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        _glColor4ubv(pfVar2 + 4);
        _glSecondaryColor3ubv(pfVar2 + 5);
        _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
        _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
        pfVar2 = pfVar2 + 8;
      }
      _glEnd();
    }
    else if (iVar1 == 0x244) {
      _glBegin(4);
      pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x24);
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        _glColor4ubv(pfVar2 + 4);
        _glTexCoord4f((double)(pfVar2[5] * pfVar2[3]),(double)(pfVar2[6] * pfVar2[3]),0);
        _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
        pfVar2 = pfVar2 + 9;
      }
      _glEnd();
    }
    else if (iVar1 == 0x2c4) {
      _glBegin(4);
      pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x28);
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        _glColor4ubv(pfVar2 + 4);
        _glSecondaryColor3ubv(pfVar2 + 5);
        _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
        _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
        pfVar2 = pfVar2 + 10;
      }
      _glEnd();
    }
    else if (iVar1 == 0x2c2) {
      _glBegin(4);
      pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x24);
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        _glColor4ubv(pfVar2 + 3);
        _glSecondaryColor3ubv(pfVar2 + 4);
        _glTexCoord2f((double)pfVar2[5],(double)pfVar2[6]);
        _glMultiTexCoord2fARB((double)pfVar2[7],(double)pfVar2[8],0x84c1);
        _glVertex3f((double)*pfVar2,(double)pfVar2[1],(double)pfVar2[2]);
        pfVar2 = pfVar2 + 9;
      }
      _glEnd();
    }
    else if (iVar1 == 0x104) {
      _glBegin(4);
      pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x18);
      _glColor4f(0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000);
      for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
        _glTexCoord4f((double)(pfVar2[4] * pfVar2[3]),(double)(pfVar2[5] * pfVar2[3]),0);
        _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
        pfVar2 = pfVar2 + 6;
      }
      _glEnd();
    }
    goto LAB_0001c774;
  }
  if (param_2 < 4) {
    if (param_2 == 2) {
      iVar1 = *(int *)(this + 0xd8);
      param_4 = param_4 + 1;
      if (iVar1 == 0x1c4) {
        _glBegin(1);
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x20);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glSecondaryColor3ubv(pfVar2 + 5);
          _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          pfVar2 = pfVar2 + 8;
        }
        _glEnd();
      }
      else if (iVar1 == 0x244) {
        _glBegin(1);
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x24);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glTexCoord4f((double)(pfVar2[5] * pfVar2[3]),(double)(pfVar2[6] * pfVar2[3]),0);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          pfVar2 = pfVar2 + 9;
        }
        _glEnd();
      }
      else if (iVar1 == 0x2c4) {
        _glBegin(1);
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x28);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glSecondaryColor3ubv(pfVar2 + 5);
          _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          pfVar2 = pfVar2 + 10;
        }
        _glEnd();
      }
      goto LAB_0001c774;
    }
    if (1 < param_2) {
      param_4 = param_4 + 1;
      _glBegin(3);
      if (*(int *)(this + 0xd8) == 0x242) {
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x20);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 3);
          _glTexCoord2f((double)pfVar2[4],(double)pfVar2[5]);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],(double)pfVar2[2]);
          pfVar2 = pfVar2 + 8;
        }
      }
      else if (*(int *)(this + 0xd8) == 0x2c4) {
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x28);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glSecondaryColor3ubv(pfVar2 + 5);
          _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          if (this[0xcfd] != (IDirect3DDevice8_Mac)0x0) {
            _glMultiTexCoord4f((double)(pfVar2[8] * pfVar2[3]),(double)(pfVar2[9] * pfVar2[3]),0,
                               0x84c1);
          }
          pfVar2 = pfVar2 + 10;
        }
      }
      if (*(int *)(this + 0xd8) == 0x44) {
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x14);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          pfVar2 = pfVar2 + 5;
        }
      }
      _glEnd();
      goto LAB_0001c774;
    }
  }
  else {
    if (param_2 == 6) {
      _glBegin(6);
      if (*(int *)(this + 0xd8) == 0x242) {
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x20);
        for (iVar1 = 0; iVar1 < param_4 + 2; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 3);
          _glTexCoord2f((double)pfVar2[4],(double)pfVar2[5]);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],(double)pfVar2[2]);
          pfVar2 = pfVar2 + 8;
        }
      }
      _glEnd();
      goto LAB_0001c774;
    }
    if (param_2 < 6) {
      iVar1 = *(int *)(this + 0xd8);
      param_4 = param_4 + 2;
      if (iVar1 == 0x1c4) {
        _glBegin(5);
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x20);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glSecondaryColor3ubv(pfVar2 + 5);
          _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          pfVar2 = pfVar2 + 8;
        }
        _glEnd();
      }
      else if (iVar1 == 0x2c4) {
        _glBegin(5);
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x28);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 4);
          _glTexCoord4f((double)(pfVar2[6] * pfVar2[3]),(double)(pfVar2[7] * pfVar2[3]),0);
          _glSecondaryColor3ubv(pfVar2 + 5);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],-(double)pfVar2[2]);
          pfVar2 = pfVar2 + 10;
        }
        _glEnd();
      }
      else if (iVar1 == 0x2c2) {
        _glBegin(5);
        pfVar2 = (float *)(*(int *)(*(int *)(this + 200) + 0x30) + param_3 * 0x24);
        for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
          _glColor4ubv(pfVar2 + 3);
          _glSecondaryColor3ubv(pfVar2 + 4);
          _glTexCoord2f((double)pfVar2[5],(double)pfVar2[6]);
          _glVertex3f((double)*pfVar2,(double)pfVar2[1],(double)pfVar2[2]);
          pfVar2 = pfVar2 + 9;
        }
        _glEnd();
      }
      goto LAB_0001c774;
    }
  }
  uVar3 = 0xffffffff8876086c;
LAB_0001c774:
  if (*(int *)(this + 0x6ac4) != 0) {
    _glEnableClientState(0x851d);
  }
  return uVar3;
}


