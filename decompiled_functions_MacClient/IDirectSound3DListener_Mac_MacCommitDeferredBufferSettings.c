/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::MacCommitDeferredBufferSettings
 * Entry: 00012150
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::MacCommitDeferredBufferSettings(IDirectSound3DBuffer_Mac*) */

void IDirectSound3DListener_Mac::MacCommitDeferredBufferSettings(IDirectSound3DBuffer_Mac *param_1)

{
  if (param_1[0x8e] == (IDirectSound3DBuffer_Mac)0x1) {
    MacCreateListenerMatrix((IDirectSound3DListener_Mac *)param_1);
  }
  if (param_1[0x90] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyVelocity((IDirectSound3DListener_Mac *)param_1);
  }
  if (param_1[0x8c] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyDistanceFactor((IDirectSound3DListener_Mac *)param_1);
  }
  if (param_1[0x8d] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyDopplerFactor((IDirectSound3DListener_Mac *)param_1);
  }
  if (param_1[0x8f] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyRolloff((IDirectSound3DListener_Mac *)param_1);
  }
  MacProcess3DBuffers(param_1);
  return;
}


