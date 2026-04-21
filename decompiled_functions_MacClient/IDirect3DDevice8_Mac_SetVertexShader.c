/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetVertexShader
 * Entry: 0001d33c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetVertexShader(unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetVertexShader(IDirect3DDevice8_Mac *this,ulong param_1)

{
  IDirect3DDevice8_Mac *pIVar2;
  char cVar1;
  
  _pIVar2 = (IDirect3DDevice8_Mac *)(longlong)(int)this;
  cVar1 = isVertexShader(this,param_1);
  if (cVar1 == '\0') {
    if (param_1 != *(ulong *)(this + 0xd8)) {
      *(undefined4 *)(this + 0x6ae0) = 0;
      if (this[0xd2c] != (IDirect3DDevice8_Mac)0x0) {
        this[0xd2c] = (IDirect3DDevice8_Mac)0x0;
        _glDisable(0x8620);
      }
      *(ulong *)(this + 0xd8) = param_1;
      if ((param_1 & 0xe) == 4) {
        cVar1 = is2DRendering(this);
        if (cVar1 == '\0') {
          set2DRendering(_pIVar2,1);
          _glMatrixMode(0x1700);
          _glPushMatrix();
          _glLoadIdentity();
          _glMatrixMode(0x1701);
          _glPushMatrix();
          _glLoadMatrixf((undefined8)(_pIVar2 + 0xf38));
        }
      }
      else {
        cVar1 = is2DRendering(this);
        if (cVar1 != '\0') {
          set2DRendering(_pIVar2,0);
          _glMatrixMode(0x1700);
          _glPopMatrix();
          _glMatrixMode(0x1701);
          _glPopMatrix();
        }
      }
    }
  }
  else {
    *(undefined4 *)(this + 0xd8) = 0;
    if (this[0xd2c] == (IDirect3DDevice8_Mac)0x0) {
      this[0xd2c] = (IDirect3DDevice8_Mac)0x1;
      _glEnable(0x8620);
    }
    if ((*(int **)(this + 0x6ae0) == (int *)0x0) || (*(int *)param_1 != **(int **)(this + 0x6ae0)))
    {
      _glBindProgramARB(0x8620,*(undefined4 *)param_1);
    }
    *(ulong *)(this + 0x6ae0) = param_1;
  }
  return 0;
}


