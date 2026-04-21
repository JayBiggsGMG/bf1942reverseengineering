/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::CommitDeferredSettings
 * Entry: 0001207c
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::CommitDeferredSettings() */

undefined8 __thiscall
IDirectSound3DListener_Mac::CommitDeferredSettings(IDirectSound3DListener_Mac *this)

{
  MacCommitDeferredBufferSettings((IDirectSound3DBuffer_Mac *)this);
  return 0;
}


