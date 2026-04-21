/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::AddRef
 * Entry: 007ea4fc
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::AddRef() */

void __thiscall IDirectSoundBuffer_Mac::AddRef(IDirectSoundBuffer_Mac *this)

{
  IUnknown_Mac::AddRef((IUnknown_Mac *)(this + 4));
  return;
}


