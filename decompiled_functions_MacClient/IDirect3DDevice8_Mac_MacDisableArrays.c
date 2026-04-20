/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacDisableArrays
 * Entry: 0001b934
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacDisableArrays() */

void __thiscall IDirect3DDevice8_Mac::MacDisableArrays(IDirect3DDevice8_Mac *this)

{
  longlong lVar1;
  
  if ((*(int *)(this + 0x6ae0) != 0) && (*(int *)(*(int *)(this + 200) + 0x110) == 0)) {
    for (lVar1 = 0; (int)lVar1 < *(int *)(*(int *)(this + 0x6ae0) + 8); lVar1 = lVar1 + 1) {
      _glDisableVertexAttribArrayARB(lVar1);
    }
  }
  return;
}


