/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::Release
 * Entry: 007ea550
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::Release() */

void __thiscall IDirectSoundBuffer_Mac::Release(IDirectSoundBuffer_Mac *this)

{
  IUnknown_Mac::Release((IUnknown_Mac *)(this + 4));
  return;
}


