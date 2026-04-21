/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacDeleteTexture
 * Entry: 00020448
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacDeleteTexture(unsigned long) */

void __thiscall IDirect3DDevice8_Mac::MacDeleteTexture(IDirect3DDevice8_Mac *this,ulong param_1)

{
  IDirect3DDevice8_Mac *pIVar1;
  longlong lVar2;
  longlong lVar3;
  ulong uStack0000001c;
  
  lVar2 = 0;
  lVar3 = 4;
  pIVar1 = this + 0x49c;
  do {
    if (*(ulong *)(pIVar1 + 0x10) == param_1) {
      *(undefined4 *)(pIVar1 + 0x10) = 0;
    }
    else if (*(ulong *)(pIVar1 + 0x14) == param_1) {
      *(undefined4 *)(pIVar1 + 0x14) = 0;
    }
    else if (*(ulong *)(pIVar1 + 0x18) == param_1) {
      *(undefined4 *)(pIVar1 + 0x18) = 0;
    }
    else if (*(ulong *)(pIVar1 + 0x1c) == param_1) {
      *(undefined4 *)(pIVar1 + 0x1c) = 0;
    }
    if (*(ulong *)(pIVar1 + 0x11c) == param_1) {
      *(undefined4 *)(pIVar1 + 0x11c) = 0;
    }
    else if (*(ulong *)(pIVar1 + 0x120) == param_1) {
      *(undefined4 *)(pIVar1 + 0x120) = 0;
    }
    else if (*(ulong *)(pIVar1 + 0x124) == param_1) {
      *(undefined4 *)(pIVar1 + 0x124) = 0;
    }
    else if (*(ulong *)(pIVar1 + 0x128) == param_1) {
      *(undefined4 *)(pIVar1 + 0x128) = 0;
    }
    pIVar1 = pIVar1 + 0x218;
    lVar2 = lVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  uStack0000001c = param_1;
  _glDeleteTextures(1,&stack0x0000001c,lVar2);
  return;
}


