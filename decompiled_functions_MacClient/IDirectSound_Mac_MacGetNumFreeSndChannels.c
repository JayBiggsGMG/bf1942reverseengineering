/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::MacGetNumFreeSndChannels
 * Entry: 00012f3c
 * Naming: semantic
 */


/* IDirectSound_Mac::MacGetNumFreeSndChannels() */

longlong IDirectSound_Mac::MacGetNumFreeSndChannels(void)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_30 [12];
  char local_24;
  
  lVar2 = 0;
  piVar4 = &s_SndChannelBank;
  iVar3 = 0;
  do {
    if (((*piVar4 != 0) && (sVar1 = _SndChannelStatus(*piVar4,0x18,auStack_30), sVar1 == 0)) &&
       (local_24 == '\0')) {
      lVar2 = lVar2 + 1;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 0x20);
  return lVar2;
}


