/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::Lock
 * Entry: 00022674
 * Naming: semantic
 */


/* IDirect3DVertexBuffer8_Mac::Lock(unsigned int, unsigned int, unsigned char**, unsigned long) */

undefined8 __thiscall
IDirect3DVertexBuffer8_Mac::Lock
          (IDirect3DVertexBuffer8_Mac *this,uint param_1,uint param_2,uchar **param_3,ulong param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  *(int *)(this + 0x124) = *(int *)(this + 0x124) + 1;
  if ((param_4 & 0x10) == 0) {
    iVar1 = *(int *)(this + 0x114);
    if (iVar1 != 0) {
      if (*(int *)(*(int *)(this + 0xc) + 0x6ac4) != iVar1) {
        _glBindVertexArrayAPPLE(iVar1);
        *(int *)(*(int *)(this + 0xc) + 0x6ac4) = iVar1;
      }
      if (*(int *)(this + 0x110) == 3) {
        if (*(int *)(this + 0x124) == 1) {
          bVar2 = true;
          if (((*(uint *)(this + 0x24) & 0x200) != 0) && ((param_4 & 0x1000) != 0)) {
            bVar2 = false;
          }
          if (bVar2) {
            _glFinishObjectAPPLE(0x8074,iVar1);
          }
        }
      }
    }
  }
  if (*(uint *)(this + 0x124) < 2) {
    *(uint *)(this + 0x118) = param_1;
    *(uint *)(this + 0x11c) = param_2;
    *(ulong *)(this + 0x120) = param_4;
  }
  else {
    uVar3 = *(uint *)(this + 0x118) + *(int *)(this + 0x11c);
    if (param_1 < *(uint *)(this + 0x118)) {
      *(uint *)(this + 0x118) = param_1;
    }
    if (uVar3 < param_1 + param_2) {
      *(uint *)(this + 0x11c) = (param_1 + param_2) - *(int *)(this + 0x118);
    }
    else {
      *(uint *)(this + 0x11c) = uVar3 - *(int *)(this + 0x118);
    }
  }
  *param_3 = (uchar *)(*(int *)(this + 0x30) + param_1);
  return 0;
}


