/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::MacCommitDeferredSettings
 * Entry: 000118a4
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::MacCommitDeferredSettings() */

void __thiscall IDirectSound3DBuffer_Mac::MacCommitDeferredSettings(IDirectSound3DBuffer_Mac *this)

{
  if (this[0x4c] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyPosition(this);
  }
  if (this[0x4d] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyVelocity();
  }
  if (this[0x4e] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyConeAngles();
  }
  if (this[0x4f] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyConeOrientation();
  }
  if (this[0x50] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyConeOutsideVolume();
  }
  if (this[0x51] == (IDirectSound3DBuffer_Mac)0x1) {
    MacApplyMode();
  }
  return;
}


