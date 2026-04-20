/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::MacUpdateListener
 * Entry: 00011940
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::MacUpdateListener() */

void __thiscall IDirectSound3DBuffer_Mac::MacUpdateListener(IDirectSound3DBuffer_Mac *this)

{
  IDirectSound_Mac *this_00;
  IDirectSound3DBuffer_Mac *pIVar1;
  
  this_00 = (IDirectSound_Mac *)
            IDirectSoundBuffer_Mac::MacGetDirectSound(*(IDirectSoundBuffer_Mac **)(this + 0x48));
  pIVar1 = (IDirectSound3DBuffer_Mac *)IDirectSound_Mac::MacGet3DListener(this_00);
  IDirectSound3DListener_Mac::MacCommitDeferredBufferSettings(pIVar1);
  return;
}


