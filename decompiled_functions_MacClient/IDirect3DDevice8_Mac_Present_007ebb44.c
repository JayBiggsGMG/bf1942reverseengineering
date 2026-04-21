/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::Present
 * Entry: 007ebb44
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::Present(tagRECT const*, tagRECT const*, HWND__*,
   _RGNDATA const*) */

void __thiscall
IDirect3DDevice8_Mac::Present
          (IDirect3DDevice8_Mac *this,tagRECT *param_1,tagRECT *param_2,HWND__ *param_3,
          _RGNDATA *param_4)

{
  Present((tagRECT *)(this + -8),param_1,(HWND__ *)param_2,(_RGNDATA *)param_3);
  return;
}


