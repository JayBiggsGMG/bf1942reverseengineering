/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::createGLContext
 * Entry: 0001e324
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* IDirect3DDevice8_Mac::createGLContext() */

undefined8 __thiscall IDirect3DDevice8_Mac::createGLContext(IDirect3DDevice8_Mac *this)

{
  short sVar1;
  IDirect3DDevice8_Mac *pIVar12;
  short sVar9;
  int iVar5;
  int *piVar6;
  undefined8 uVar2;
  short sVar10;
  longlong lVar3;
  longlong lVar4;
  int iVar7;
  undefined4 uVar8;
  char cVar11;
  undefined1 *local_140 [14];
  undefined *local_108;
  uint local_f0 [11];
  undefined1 **local_c4;
  int local_c0 [32];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  _pIVar12 = (IDirect3DDevice8_Mac *)(longlong)(int)this;
  local_c4 = local_140;
  local_140[0] = (undefined1 *)register0x0000000c;
  destroyGLContext(this);
  sVar9 = (short)*(undefined4 *)(this + 0x20);
  sVar1 = (short)*(undefined4 *)(this + 0x24);
  local_f0[4] = 0;
  local_f0[5] = CONCAT22(sVar1,sVar9);
  GameDisplay::GetDisplayID();
  iVar5 = _CGDisplayIsCaptured();
  if (iVar5 == 0) {
    uVar2 = _GetWindowFromPort(ASL::mMainPort);
    *(int *)(this + 0x6ab4) = (int)uVar2;
    this[0x6ab8] = (IDirect3DDevice8_Mac)0x0;
    _SetWindowContentColor(uVar2,&DAT_007e3f78);
    _GetWindowPort(*(undefined4 *)(this + 0x6ab4));
    _SetPort();
  }
  else {
    GameDisplay::GetDisplayID();
    DAT_0097f104 = _CreateNewPortForCGDisplayID();
    _SetPort();
    piVar6 = (int *)_GetPortPixMap(DAT_0097f104);
    iVar5 = *piVar6;
    if ((*(short *)(iVar5 + 8) != 0) || (*(short *)(iVar5 + 6) != 0)) {
      _SetOrigin(*(short *)(iVar5 + 8),*(undefined2 *)(iVar5 + 6));
    }
  }
  _RGBForeColor(&DAT_007e3f78);
  _RGBBackColor(&DAT_007e3f08);
  iVar5 = 0x18;
  iVar7 = 0;
  switch(*(undefined4 *)(this + 0x44)) {
  case 0x47:
    iVar5 = 0x20;
    break;
  case 0x4b:
    iVar5 = 0x18;
    iVar7 = 8;
    break;
  case 0x4d:
    iVar5 = 0x18;
    break;
  case 0x50:
    iVar5 = 0x10;
  }
  uVar2 = GameDisplay::GetDisplayID();
  sVar10 = _DMGetGDeviceByDisplayID(uVar2,local_f0,0);
  if (sVar10 != 0) {
    local_f0[1] = 0x8876086c;
    ___throw("l",local_f0 + 1,0);
  }
  local_c0[0] = 4;
  local_c0[1] = 0xc;
  lVar3 = 3;
  if (iVar7 != 0) {
    local_c0[3] = 0xd;
    lVar3 = 5;
    local_c0[4] = iVar7;
  }
  iVar7 = (int)lVar3;
  *(undefined4 *)((int)local_c0 + (int)(lVar3 << 2)) = 5;
  local_c0[iVar7 + 1] = 0x48;
  local_c0[iVar7 + 2] = 0x49;
  local_c0[iVar7 + 3] = 7;
  lVar4 = lVar3 + 5;
  local_c0[iVar7 + 4] = 1;
  if (*(int *)(this + 0x30) != 0) {
    local_c0[(int)lVar4] = 0x37;
    local_c0[iVar7 + 6] = 1;
    local_c0[iVar7 + 7] = 0x38;
    iVar7 = iVar7 + 8;
    switch(*(undefined4 *)(this + 0x30)) {
    default:
      local_c0[iVar7] = 0;
      lVar4 = lVar3 + 9;
      break;
    case 2:
    case 5:
      local_c0[iVar7] = 2;
      lVar4 = lVar3 + 9;
      break;
    case 4:
    case 9:
      local_c0[iVar7] = 4;
      lVar4 = lVar3 + 9;
      break;
    case 6:
      local_c0[iVar7] = 6;
      lVar4 = lVar3 + 9;
    }
  }
  *(undefined4 *)((int)local_c0 + (int)(lVar4 << 2)) = 0;
  local_c0[2] = iVar5;
  iVar7 = _aglChoosePixelFormat
                    (local_f0,((-(ulonglong)local_f0[0] | (ulonglong)local_f0[0]) << 0x20) >> 0x3f);
  *(int *)(this + 0x6ac0) = iVar7;
  if ((iVar7 == 0) && (iVar5 == 0x20)) {
    local_c0[2] = 0x18;
    iVar5 = 0x18;
    uVar8 = _aglChoosePixelFormat
                      (local_f0,((-(ulonglong)local_f0[0] | (ulonglong)local_f0[0]) << 0x20) >> 0x3f
                       ,local_c0);
    *(undefined4 *)(this + 0x6ac0) = uVar8;
  }
  if ((*(int *)(this + 0x6ac0) == 0) && (iVar5 == 0x18)) {
    local_c0[2] = 0x10;
    uVar8 = _aglChoosePixelFormat
                      (local_f0,((-(ulonglong)local_f0[0] | (ulonglong)local_f0[0]) << 0x20) >> 0x3f
                       ,local_c0);
    *(undefined4 *)(this + 0x6ac0) = uVar8;
  }
  if (*(int *)(this + 0x6ac0) == 0) {
    local_f0[2] = 0x8876086c;
    ___throw("l",local_f0 + 2,0);
  }
  iVar5 = _aglCreateContext(*(undefined4 *)(this + 0x6ac0),0);
  *(int *)(this + 0x6abc) = iVar5;
  if (iVar5 == 0) {
    local_f0[3] = 0x8876086c;
    ___throw("l",local_f0 + 3,0);
  }
  cVar11 = GameDisplay::IsWindow();
  if (cVar11 == '\0') {
    GameDisplay::GetDisplayID();
    iVar5 = _CGDisplayIsCaptured();
    if (iVar5 == 0) {
      uVar2 = _GetWindowPort(*(undefined4 *)(this + 0x6ab4));
      _aglSetDrawable(*(undefined4 *)(this + 0x6abc),uVar2);
    }
    else {
      _aglSetDrawable(*(undefined4 *)(this + 0x6abc),DAT_0097f104);
    }
  }
  else {
    uVar2 = _GetWindowPort(*(undefined4 *)(this + 0x6ab4));
    _aglSetDrawable(*(undefined4 *)(this + 0x6abc),uVar2);
  }
  _aglSetCurrentContext(*(undefined4 *)(this + 0x6abc));
  set2DRendering(_pIVar12,0);
  _glViewport(0,0,sVar9,sVar1);
  _glMatrixMode(0x1701);
  _glLoadIdentity();
  local_40 = 0x43300000;
  uStack_3c = (int)sVar9 ^ 0x80000000;
  uStack_34 = (int)sVar1 ^ 0x80000000;
  local_38 = 0x43300000;
  _glOrtho(0.0,(double)CONCAT44(0x43300000,uStack_3c) - 4503601774854144.0,0.0,
           (double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0,-1.0,1.0);
  _glScalef(0x3ff0000000000000,0xbff0000000000000,0x3ff0000000000000);
  uStack_2c = -(int)sVar1 ^ 0x80000000;
  local_30 = 0x43300000;
  _glTranslatef(0,(double)(float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),0);
  _glGetFloatv(0xba7,(undefined8)(_pIVar12 + 0xf38));
  uVar2 = MacGetTextureBinding(this,0xde1);
  _glGenTextures(1,&DAT_0097f0f8);
  MacBindTexture(_pIVar12,0xde1,DAT_0097f0f8,1);
  local_108 = &DAT_008f1a9c;
  _glTexImage2D(0xde1,0,"/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",1,1,0,
                "/System/Library/Frameworks/QuickTime.framework/Versions/A/QuickTime",0x1401);
  _glTexParameteri(0xde1,0x813c,0);
  _glTexParameteri(0xde1,0x813d,0);
  MacBindTexture(_pIVar12,0xde1,uVar2,1);
  return 0;
}


