/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::~IDirectSound_Mac
 * Entry: 00012910
 * Naming: semantic
 */


/* IDirectSound_Mac::~IDirectSound_Mac() */

void __thiscall IDirectSound_Mac::~IDirectSound_Mac(IDirectSound_Mac *this)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &s_SndChannelBank;
  *(undefined ***)this = &PTR_QueryInterface_008f1738;
  *(undefined ***)(this + 4) = &PTR_QueryInterface_008f1774;
  do {
    if (*piVar2 != 0) {
      _SndDisposeChannel(*piVar2,1);
      *piVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x20);
  if (DAT_0097f0c4 != 0) {
    _DisposeSndCallBackUPP();
    DAT_0097f0c4 = 0;
  }
  *(undefined4 *)(this + 0xc) = 0;
  s_IDirectSound_Mac = 0;
  IUnknown_Mac::~IUnknown_Mac((IUnknown_Mac *)(this + 4));
  operator_delete(this);
  return;
}


