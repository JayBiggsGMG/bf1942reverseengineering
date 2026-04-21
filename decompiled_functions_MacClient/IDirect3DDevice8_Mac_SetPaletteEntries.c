/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetPaletteEntries
 * Entry: 0001b0bc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetPaletteEntries(unsigned int, tagPALETTEENTRY const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetPaletteEntries
          (IDirect3DDevice8_Mac *this,uint param_1,tagPALETTEENTRY *param_2)

{
  void *pvVar2;
  undefined8 uVar1;
  
  if (*(ushort *)(this + 0x76ec) <= param_1) {
    if (*(void **)(this + 0x76e8) == (void *)0x0) {
      pvVar2 = _malloc((param_1 + 1) * 4);
      *(void **)(this + 0x76e8) = pvVar2;
    }
    else {
      pvVar2 = _realloc(*(void **)(this + 0x76e8),(param_1 + 1) * 4);
      *(void **)(this + 0x76e8) = pvVar2;
    }
    while (*(ushort *)(this + 0x76ec) <= param_1) {
      pvVar2 = operator_new__(0x400);
      *(void **)(*(int *)(this + 0x76e8) + (uint)*(ushort *)(this + 0x76ec) * 4) = pvVar2;
      if (*(ushort *)(this + 0x76ec) < param_1) {
        _memset(*(void **)(*(int *)(this + 0x76e8) + (uint)*(ushort *)(this + 0x76ec) * 4),0xff,
                0x400);
      }
      *(short *)(this + 0x76ec) = *(short *)(this + 0x76ec) + 1;
    }
  }
  if (param_2 == (tagPALETTEENTRY *)0x0) {
    uVar1 = 0xffffffff8876086c;
  }
  else {
    _memcpy(*(void **)(*(int *)(this + 0x76e8) + param_1 * 4),param_2,0x400);
    uVar1 = 0;
  }
  return uVar1;
}


