/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetTransform
 * Entry: 00019338
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetTransform(_D3DTRANSFORMSTATETYPE, _D3DMATRIX const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetTransform(IDirect3DDevice8_Mac *this,int param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0x100) {
    uVar2 = param_3[1];
    *(undefined8 *)(this + 0xef8) = *param_3;
    uVar3 = param_3[2];
    *(undefined8 *)(this + 0xf00) = uVar2;
    uVar2 = param_3[3];
    *(undefined8 *)(this + 0xf08) = uVar3;
    uVar3 = param_3[4];
    *(undefined8 *)(this + 0xf10) = uVar2;
    uVar2 = param_3[5];
    *(undefined8 *)(this + 0xf18) = uVar3;
    uVar3 = param_3[6];
    *(undefined8 *)(this + 0xf20) = uVar2;
    uVar2 = param_3[7];
    *(undefined8 *)(this + 0xf28) = uVar3;
    *(undefined8 *)(this + 0xf30) = uVar2;
    _glMatrixMode(0x1700);
    cVar1 = is2DRendering(this);
    if (cVar1 != '\0') {
      _glPopMatrix();
    }
    _glLoadMatrixf(this + 0xe78);
    _glMultMatrixf(param_3);
    cVar1 = is2DRendering(this);
    if (cVar1 != '\0') {
      _glPushMatrix();
      _glLoadIdentity();
    }
    this[0x6ab0] = (IDirect3DDevice8_Mac)0x0;
  }
  else if (param_2 == 2) {
    uVar2 = param_3[1];
    *(undefined8 *)(this + 0xe78) = *param_3;
    uVar3 = param_3[2];
    *(undefined8 *)(this + 0xe80) = uVar2;
    uVar2 = param_3[3];
    *(undefined8 *)(this + 0xe88) = uVar3;
    uVar3 = param_3[4];
    *(undefined8 *)(this + 0xe90) = uVar2;
    uVar2 = param_3[5];
    *(undefined8 *)(this + 0xe98) = uVar3;
    uVar3 = param_3[6];
    *(undefined8 *)(this + 0xea0) = uVar2;
    uVar2 = param_3[7];
    *(undefined8 *)(this + 0xea8) = uVar3;
    *(undefined8 *)(this + 0xeb0) = uVar2;
    _glMatrixMode(0x1700);
    cVar1 = is2DRendering(this);
    if (cVar1 != '\0') {
      _glPopMatrix();
    }
    _glLoadMatrixf(param_3);
    _glMultMatrixf(this + 0xef8);
    cVar1 = is2DRendering(this);
    if (cVar1 != '\0') {
      _glPushMatrix();
      _glLoadIdentity();
    }
  }
  else if (param_2 == 3) {
    uVar2 = param_3[1];
    *(undefined8 *)(this + 0xeb8) = *param_3;
    uVar3 = param_3[2];
    *(undefined8 *)(this + 0xec0) = uVar2;
    uVar2 = param_3[3];
    *(undefined8 *)(this + 0xec8) = uVar3;
    uVar3 = param_3[4];
    *(undefined8 *)(this + 0xed0) = uVar2;
    uVar2 = param_3[5];
    *(undefined8 *)(this + 0xed8) = uVar3;
    uVar3 = param_3[6];
    *(undefined8 *)(this + 0xee0) = uVar2;
    uVar2 = param_3[7];
    *(undefined8 *)(this + 0xee8) = uVar3;
    *(undefined8 *)(this + 0xef0) = uVar2;
    _glMatrixMode(0x1701);
    cVar1 = is2DRendering(this);
    if (cVar1 != '\0') {
      _glPopMatrix();
    }
    _glLoadMatrixf(param_3);
    cVar1 = is2DRendering(this);
    if (cVar1 != '\0') {
      _glPushMatrix();
      _glLoadMatrixf(this + 0xf38);
    }
  }
  else if (param_2 < 0x101) {
    if (0xf < param_2) {
      _memcpy(this + (param_2 - 0x10U) * 0x40 + 0x1778,param_3,0x40);
      HandleTextureTransform(this,param_2 - 0x10U);
      return 0;
    }
  }
  else {
    uVar2 = param_3[1];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3088) = *param_3;
    uVar3 = param_3[2];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3080) = uVar2;
    uVar2 = param_3[3];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3078) = uVar3;
    uVar3 = param_3[4];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3070) = uVar2;
    uVar2 = param_3[5];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3068) = uVar3;
    uVar3 = param_3[6];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3060) = uVar2;
    uVar2 = param_3[7];
    *(undefined8 *)(this + param_2 * 0x40 + -0x3058) = uVar3;
    *(undefined8 *)(this + param_2 * 0x40 + -0x3050) = uVar2;
  }
  DAT_008f1a6c = 0xffffffff;
  DAT_008f1a68 = 0xffffffff;
  return 0;
}


