/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::MacSetDirectSound
 * Entry: 000121f0
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::MacSetDirectSound(IDirectSound_Mac*) */

void __thiscall
IDirectSound3DListener_Mac::MacSetDirectSound
          (IDirectSound3DListener_Mac *this,IDirectSound_Mac *param_1)

{
  *(IDirectSound_Mac **)(this + 0x48) = param_1;
  return;
}


