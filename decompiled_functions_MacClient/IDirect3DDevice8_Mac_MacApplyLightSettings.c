/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacApplyLightSettings
 * Entry: 0001ee00
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacApplyLightSettings(unsigned long) */

void __thiscall
IDirect3DDevice8_Mac::MacApplyLightSettings(IDirect3DDevice8_Mac *this,ulong param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar1 = *(uint *)(this + param_1 * 4 + 0x6778);
  if (-1 < (int)uVar1) {
    _glMatrixMode(0x1700);
    _glPushMatrix();
    _glLoadMatrixf(this + 0xe78);
    lVar3 = (ulonglong)uVar1 + 0x4000;
    _glLightfv(lVar3,0x1201,this + param_1 * 0x68 + 0x197c);
    _glLightfv(lVar3,0x1202,this + param_1 * 0x68 + 0x198c);
    _glLightfv(lVar3,0x1200,this + param_1 * 0x68 + 0x199c);
    iVar2 = *(int *)(this + param_1 * 0x68 + 0x1978);
    if (iVar2 == 2) {
      local_20 = *(float *)(this + param_1 * 0x68 + 0x19ac);
      local_1c = *(float *)(this + param_1 * 0x68 + 0x19b0);
      local_18 = *(float *)(this + param_1 * 0x68 + 0x19b4);
      local_14 = 1.0;
      _glLightfv(lVar3,0x1203,&local_20);
      _glLightfv(lVar3,0x1204,this + param_1 * 0x68 + 0x19b8);
      _glLightf(0,lVar3,0x1205);
      dVar4 = (double)(*(float *)(this + param_1 * 0x68 + 0x19d8) * 57.295826);
      if (90.0 < (double)(*(float *)(this + param_1 * 0x68 + 0x19d8) * 57.295826)) {
        dVar4 = 90.0;
      }
      _glLightf(dVar4,lVar3,0x1206);
      _glLightf((double)*(float *)(this + param_1 * 0x68 + 0x19cc),lVar3,0x1207);
      _glLightf((double)*(float *)(this + param_1 * 0x68 + 0x19d0),lVar3,0x1208);
      _glLightf((double)*(float *)(this + param_1 * 0x68 + 0x19d4),lVar3,0x1209);
    }
    else if (iVar2 < 2) {
      if (0 < iVar2) {
        local_20 = *(float *)(this + param_1 * 0x68 + 0x19ac);
        local_1c = *(float *)(this + param_1 * 0x68 + 0x19b0);
        local_18 = *(float *)(this + param_1 * 0x68 + 0x19b4);
        local_14 = 1.0;
        _glLightfv(lVar3,0x1203,&local_20);
        _glLightfv(lVar3,0x1204,&DAT_007e3f50);
        _glLightf((double)*(float *)(this + param_1 * 0x68 + 0x19cc),lVar3,0x1207);
        _glLightf((double)*(float *)(this + param_1 * 0x68 + 0x19d0),lVar3,0x1208);
        _glLightf((double)*(float *)(this + param_1 * 0x68 + 0x19d4),lVar3,0x1209);
        _glLightf(0,lVar3,0x1205);
        _glLightf(0x4066800000000000,lVar3,0x1206);
      }
    }
    else if (iVar2 < 4) {
      local_20 = -*(float *)(this + param_1 * 0x68 + 0x19b8);
      local_1c = -*(float *)(this + param_1 * 0x68 + 0x19bc);
      local_18 = -*(float *)(this + param_1 * 0x68 + 0x19c0);
      local_14 = 0.0;
      _glLightfv(lVar3,0x1203,&local_20);
    }
    _glPopMatrix();
  }
  return;
}


