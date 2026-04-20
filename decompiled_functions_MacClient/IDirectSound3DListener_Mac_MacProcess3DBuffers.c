/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::MacProcess3DBuffers
 * Entry: 000120d4
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::MacProcess3DBuffers(IDirectSound3DBuffer_Mac*) */

void IDirectSound3DListener_Mac::MacProcess3DBuffers(IDirectSound3DBuffer_Mac *param_1)

{
  int iVar1;
  IDirectSoundBuffer_Mac *this;
  IDirectSound3DBuffer_Mac *this_00;
  int iVar2;
  
  iVar1 = IDirectSound_Mac::MacGetSoundBufferMaxCount();
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    this = (IDirectSoundBuffer_Mac *)
           IDirectSound_Mac::MacGetSoundBuffer(*(IDirectSound_Mac **)(param_1 + 0x48),iVar2);
    if ((this != (IDirectSoundBuffer_Mac *)0x0) &&
       (this_00 = (IDirectSound3DBuffer_Mac *)IDirectSoundBuffer_Mac::MacGet3DBuffer(this),
       this_00 != (IDirectSound3DBuffer_Mac *)0x0)) {
      IDirectSound3DBuffer_Mac::MacCommitDeferredSettings(this_00);
    }
  }
  return;
}


