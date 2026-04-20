/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::GetContainer
 * Entry: 00020ea0
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::GetContainer(_GUID const&, void**) */

undefined8 __thiscall
IDirect3DSurface8_Mac::GetContainer(IDirect3DSurface8_Mac *this,_GUID *param_1,void **param_2)

{
  if (*(void **)(this + 0x24) != (void *)0x0) {
    *param_2 = *(void **)(this + 0x24);
    return 0;
  }
  return 0xffffffff8876086c;
}


