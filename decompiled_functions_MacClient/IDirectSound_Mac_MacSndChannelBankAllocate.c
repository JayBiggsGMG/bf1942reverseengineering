/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::MacSndChannelBankAllocate
 * Entry: 00012df4
 * Naming: semantic
 */


/* IDirectSound_Mac::MacSndChannelBankAllocate() */

undefined4 IDirectSound_Mac::MacSndChannelBankAllocate(void)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_30 [12];
  char local_24;
  
  iVar4 = 0;
  piVar3 = &s_SndChannelBank;
  while (((*piVar3 == 0 || (sVar2 = _SndChannelStatus(*piVar3,0x18,auStack_30), sVar2 != 0)) ||
         (local_24 != '\0'))) {
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (0x1f < iVar4) {
      return 0;
    }
  }
  ResetSndChannel((SndChannel *)(&s_SndChannelBank)[iVar4]);
  lVar5 = 0x40;
  piVar3 = &s_SoundBuffers;
  do {
    iVar1 = *piVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == (&s_SndChannelBank)[iVar4])) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    iVar1 = piVar3[1];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == (&s_SndChannelBank)[iVar4])) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    iVar1 = piVar3[2];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == (&s_SndChannelBank)[iVar4])) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    iVar1 = piVar3[3];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == (&s_SndChannelBank)[iVar4])) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    piVar3 = piVar3 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return (&s_SndChannelBank)[iVar4];
}


