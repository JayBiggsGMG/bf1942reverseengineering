/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::IDirectSound_Mac
 * Entry: 00012758
 * Naming: semantic
 */


/* IDirectSound_Mac::IDirectSound_Mac() */

void * __thiscall IDirectSound_Mac::IDirectSound_Mac(IDirectSound_Mac *this)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  IUnknown_Mac::IUnknown_Mac((IUnknown_Mac *)(this + 4));
  *(undefined ***)this = &PTR_QueryInterface_008f1738;
  *(undefined ***)(this + 4) = &PTR_QueryInterface_008f1774;
  if (s_IDirectSound_Mac != (IDirectSound_Mac *)0x0) {
    (**(code **)(*(int *)s_IDirectSound_Mac + 8))();
  }
  DAT_0097f0c4 = _NewSndCallBackUPP(&LAB_000146e4);
  puVar3 = &s_SndChannelBank;
  iVar2 = 0;
  do {
    _SndNewChannel(puVar3,5,0xc4,DAT_0097f0c4);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  _memset(&s_SoundBuffers,0,0x400);
  _memset(&DAT_0097e838,0,0x400);
  pvVar1 = _memset(&DAT_0097e438,0,0x400);
  *(undefined4 *)(this + 0xc) = 0;
  s_IDirectSound_Mac = this;
  return pvVar1;
}


