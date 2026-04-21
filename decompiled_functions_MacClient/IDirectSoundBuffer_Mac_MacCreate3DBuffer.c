/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacCreate3DBuffer
 * Entry: 00014650
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacCreate3DBuffer() */

void __thiscall IDirectSoundBuffer_Mac::MacCreate3DBuffer(IDirectSoundBuffer_Mac *this)

{
  IDirectSound3DBuffer_Mac *this_00;
  
  if (*(int *)(this + 0xa8) == 0) {
    IDirectSound_Mac::MacGet3DListener(*(IDirectSound_Mac **)(this + 0xa4));
    this_00 = operator_new(0x54);
    if (this_00 != (IDirectSound3DBuffer_Mac *)0x0) {
      IDirectSound3DBuffer_Mac::IDirectSound3DBuffer_Mac(this_00);
    }
    *(IDirectSound3DBuffer_Mac **)(this + 0xa8) = this_00;
    IDirectSound3DBuffer_Mac::MacSetBuffer(this_00,this);
  }
  return;
}


