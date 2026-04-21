/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::Unlock
 * Entry: 000227a4
 * Naming: semantic
 */


/* IDirect3DVertexBuffer8_Mac::Unlock() */

undefined8 __thiscall IDirect3DVertexBuffer8_Mac::Unlock(IDirect3DVertexBuffer8_Mac *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(this + 0x124);
  *(int *)(this + 0x124) = (int)((ulonglong)uVar1 - 1);
  if (((ulonglong)uVar1 - 1 == 0) && ((*(uint *)(this + 0x120) & 0x8010) == 0)) {
    iVar2 = *(int *)(this + 0x11c);
    if (iVar2 == 0) {
      iVar2 = *(int *)(this + 0x20);
    }
    if ((*(int *)(this + 0x110) != 0) && (*(int *)(this + 0x114) != 0)) {
      _glFlushVertexArrayRangeAPPLE
                (iVar2,(ulonglong)*(uint *)(this + 0x30) + (ulonglong)*(uint *)(this + 0x118));
      *(undefined4 *)(this + 0x110) = 2;
    }
  }
  return 0;
}


