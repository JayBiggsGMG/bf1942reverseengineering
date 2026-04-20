/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::Reset
 * Entry: 00017bd8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::Reset(_D3DPRESENT_PARAMETERS_*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::Reset(IDirect3DDevice8_Mac *this,_D3DPRESENT_PARAMETERS_ *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar5;
  undefined8 uVar3;
  int *piVar6;
  ulonglong uVar4;
  undefined8 unaff_r31;
  
  if ((((*(int *)param_1 != *(int *)(this + 0x20)) ||
       (*(int *)(param_1 + 4) != *(int *)(this + 0x24))) ||
      (*(int *)(param_1 + 8) != *(int *)(this + 0x28))) ||
     (*(int *)(param_1 + 0x1c) != *(int *)(this + 0x3c))) {
    if (*(int *)(this + 0x6abc) != 0) {
      _glFinish();
    }
    uVar1 = *(uint *)param_1;
    uVar2 = *(uint *)(param_1 + 4);
    iVar5 = IDirect3D_Mac::GetMacAdapter(*(IDirect3D_Mac **)(this + 0xc),*(uint *)(this + 0x10));
    if (*(int *)(param_1 + 8) - 0x18U < 2) {
      unaff_r31 = 0x10;
    }
    else if (*(int *)(param_1 + 8) - 0x15U < 2) {
      unaff_r31 = 0x20;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      GameDisplay::SetGameDisplay
                (1,*(undefined4 *)(iVar5 + 4),(short)uVar1,(short)uVar2,unaff_r31,0,0x80000000,
                 0x80000000);
      if (*(int *)(this + 0x6abc) != 0) {
        GameDisplay::GetDisplayID();
        iVar5 = _CGDisplayIsCaptured();
        if (iVar5 != 0) {
          GameDisplay::GetDisplayID();
          uVar3 = _CreateNewPortForCGDisplayID();
          _SetPort();
          piVar6 = (int *)_GetPortPixMap(uVar3);
          iVar5 = *piVar6;
          if ((*(short *)(iVar5 + 8) != 0) || (*(short *)(iVar5 + 6) != 0)) {
            _SetOrigin(*(short *)(iVar5 + 8),*(undefined2 *)(iVar5 + 6));
          }
          _aglSetDrawable(*(undefined4 *)(this + 0x6abc),uVar3);
          if (DAT_0097f104 != 0) {
            _DisposePort();
          }
          DAT_0097f104 = (int)uVar3;
        }
      }
    }
    else {
      GameDisplay::SetGameDisplay
                (2,*(undefined4 *)(iVar5 + 4),(short)uVar1,(short)uVar2,unaff_r31,0,0x80000000,
                 0x80000000);
    }
    uVar4 = HWND_Mac::GetMainHWND();
    if ((uVar4 != 0) && (*(int *)(this + 0x6abc) != 0)) {
      _aglUpdateContext();
    }
    *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x30);
    *(uint *)(this + 0x5c) = uVar1;
    *(uint *)(this + 0x60) = uVar2;
    if (((uVar4 & 0xffffffff) != 0) && (*(int *)(this + 0x6abc) != 0)) {
      _glViewport(0,0,uVar1,uVar2);
      _glMatrixMode(0x1701);
      _glLoadIdentity();
      _glOrtho(0.0,(double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0,0.0,
               (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0,-1.0,1.0);
      _glScalef(0x3ff0000000000000,0xbff0000000000000,0x3ff0000000000000);
      _glTranslatef(0,(double)(float)((double)CONCAT44(0x43300000,-uVar2 ^ 0x80000000) -
                                     4503601774854144.0),0);
      _glDepthRange(0.0,1.0);
      _glGetFloatv(0xba7,(longlong)(int)this + 0xf38);
    }
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x2c) = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x30) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x3c) = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0xb4) + 0x40) = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0xb8) = *(undefined4 *)(this + 0xb4);
    if (*(int *)(this + 0x6ac8) != *(int *)(*(int *)(this + 0xb4) + 0x38)) {
      *(int *)(this + 0x6ac8) = *(int *)(*(int *)(this + 0xb4) + 0x38);
      _glReadBuffer();
      _glDrawBuffer(*(undefined4 *)(this + 0x6ac8));
    }
  }
  return 0;
}


