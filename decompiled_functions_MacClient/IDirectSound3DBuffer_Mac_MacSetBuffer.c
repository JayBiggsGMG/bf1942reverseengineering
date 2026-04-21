/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::MacSetBuffer
 * Entry: 0001197c
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::MacSetBuffer(IDirectSoundBuffer_Mac*) */

void __thiscall
IDirectSound3DBuffer_Mac::MacSetBuffer
          (IDirectSound3DBuffer_Mac *this,IDirectSoundBuffer_Mac *param_1)

{
  *(IDirectSoundBuffer_Mac **)(this + 0x48) = param_1;
  return;
}


