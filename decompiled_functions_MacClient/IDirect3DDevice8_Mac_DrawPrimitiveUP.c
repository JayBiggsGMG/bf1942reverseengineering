/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DrawPrimitiveUP
 * Entry: 0001cbc0
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DrawPrimitiveUP(_D3DPRIMITIVETYPE, unsigned int, void const*, unsigned int)
    */

undefined8
IDirect3DDevice8_Mac::DrawPrimitiveUP
          (IDirect3DDevice8_Mac *param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 == (float *)0x0) {
    return 0xffffffff8876086c;
  }
  SyncGLState(param_1);
  uVar2 = 0;
  MacSelectTextureUnit(param_1,0);
  if (*(int *)(param_1 + 0x6ac4) != 0) {
    _glDisableClientState(0x851d);
  }
  if (param_2 == 4) {
    _glBegin(4);
    if (*(int *)(param_1 + 0xd8) == 0x142) {
      for (iVar1 = 0; iVar1 < param_3 * 3; iVar1 = iVar1 + 1) {
        _glColor4ubv(param_4 + 3);
        _glTexCoord2f((double)param_4[4],(double)param_4[5]);
        _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
        param_4 = param_4 + 6;
      }
    }
    _glEnd();
    goto LAB_0001cef4;
  }
  if (param_2 < 4) {
    if (param_2 == 2) {
      _glBegin(1);
      if (*(int *)(param_1 + 0xd8) == 0x1c4) {
        for (iVar1 = 0; iVar1 < param_3 + 1; iVar1 = iVar1 + 1) {
          _glColor4ubv(param_4 + 4);
          _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
          param_4 = param_4 + 8;
        }
      }
      _glEnd();
      goto LAB_0001cef4;
    }
    if (1 < param_2) {
      _glBegin(3);
      if (*(int *)(param_1 + 0xd8) == 0x44) {
        for (iVar1 = 0; iVar1 < param_3 + 1; iVar1 = iVar1 + 1) {
          _glColor4ubv(param_4 + 4);
          _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
          param_4 = param_4 + 5;
        }
      }
      _glEnd();
      goto LAB_0001cef4;
    }
    if (0 < param_2) {
      _glBegin(0);
      if (*(int *)(param_1 + 0xd8) == 0x44) {
        for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
          _glColor4ubv(param_4 + 4);
          _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
          param_4 = param_4 + 5;
        }
      }
      _glEnd();
      goto LAB_0001cef4;
    }
  }
  else {
    if (param_2 == 6) {
      _glBegin(6);
      if (*(int *)(param_1 + 0xd8) == 0x1c4) {
        for (iVar1 = 0; iVar1 < param_3 + 2; iVar1 = iVar1 + 1) {
          _glColor4ubv(param_4 + 4);
          _glTexCoord2f((double)param_4[6],(double)param_4[7]);
          _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
          param_4 = param_4 + 8;
        }
      }
      else if (*(int *)(param_1 + 0xd8) == 0x142) {
        for (iVar1 = 0; iVar1 < param_3 + 2; iVar1 = iVar1 + 1) {
          _glColor4ubv(param_4 + 3);
          _glTexCoord2f((double)param_4[4],(double)param_4[5]);
          _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
          param_4 = param_4 + 6;
        }
      }
      _glEnd();
      goto LAB_0001cef4;
    }
    if (param_2 < 6) {
      _glBegin(5);
      if (*(int *)(param_1 + 0xd8) == 0x1c4) {
        for (iVar1 = 0; iVar1 < param_3 + 2; iVar1 = iVar1 + 1) {
          _glColor4ubv(param_4 + 4);
          _glTexCoord4f((double)(param_4[6] * param_4[3]),(double)(param_4[7] * param_4[3]),0);
          _glVertex3f((double)*param_4,(double)param_4[1],-(double)param_4[2]);
          param_4 = param_4 + 8;
        }
      }
      _glEnd();
      goto LAB_0001cef4;
    }
  }
  uVar2 = 0xffffffff8876086c;
LAB_0001cef4:
  if (*(int *)(param_1 + 0x6ac4) != 0) {
    _glEnableClientState(0x851d);
  }
  return uVar2;
}


