/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::Present
 * Entry: 00017f74
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::Present(tagRECT const*, tagRECT const*, HWND__*, _RGNDATA const*) */

undefined8
IDirect3DDevice8_Mac::Present(tagRECT *param_1,tagRECT *param_2,HWND__ *param_3,_RGNDATA *param_4)

{
  _aglSwapBuffers(*(undefined4 *)(param_1 + 0x6abc),param_2,param_3,param_4);
  return 0;
}


