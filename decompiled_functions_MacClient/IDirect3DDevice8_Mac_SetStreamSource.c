/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetStreamSource
 * Entry: 0001d56c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetStreamSource(unsigned int, IDirect3DVertexBuffer8*, unsigned int) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetStreamSource
          (IDirect3DDevice8_Mac *this,uint param_1,IDirect3DVertexBuffer8 *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (param_1 < 2) {
    if (param_2 == (IDirect3DVertexBuffer8 *)0x0) {
      iVar1 = param_1 * 4;
      iVar3 = *(int *)(this + iVar1 + 200);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10f) != '\0')) {
        if (*(int *)(iVar3 + 0x110) == 0) {
          _glDisableClientState(0x8074);
          _glDisableClientState(0x8075);
          _glDisableClientState(0x8076);
          _glDisableClientState(GameDisplay::BuildResolutionList);
        }
        *(undefined1 *)(*(int *)(this + iVar1 + 200) + 0x10f) = 0;
      }
      *(undefined4 *)(this + iVar1 + 200) = 0;
      *(undefined4 *)(this + iVar1 + 0xd0) = 0;
    }
    else {
      iVar3 = ___dynamic_cast(param_2,&IDirect3DVertexBuffer8::typeinfo,
                              &IDirect3DVertexBuffer8_Mac::typeinfo,0xffffffffffffffff);
      *(int *)(this + param_1 * 4 + 200) = iVar3;
      if (iVar3 == 0) {
        return 0xffffffff8876086c;
      }
      *(uint *)(this + param_1 * 4 + 0xd0) = param_3;
      if (*(int *)(iVar3 + 0x110) != 0) {
        *(undefined4 *)(iVar3 + 0x110) = 3;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff8876086c;
  }
  return uVar2;
}


