/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetCursorPosition
 * Entry: 007ebb64
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::SetCursorPosition(int, int, unsigned long) */

void __thiscall
IDirect3DDevice8_Mac::SetCursorPosition
          (IDirect3DDevice8_Mac *this,int param_1,int param_2,ulong param_3)

{
  SetCursorPosition((int)(this + -8),param_1,param_2);
  return;
}


