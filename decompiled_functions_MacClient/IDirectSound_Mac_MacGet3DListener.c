/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::MacGet3DListener
 * Entry: 000130d8
 * Naming: semantic
 */


/* IDirectSound_Mac::MacGet3DListener() */

undefined4 __thiscall IDirectSound_Mac::MacGet3DListener(IDirectSound_Mac *this)

{
  IDirectSound3DListener_Mac *this_00;
  
  if (*(int *)(this + 0xc) == 0) {
    this_00 = operator_new(0x94);
    if (this_00 != (IDirectSound3DListener_Mac *)0x0) {
      IDirectSound3DListener_Mac::IDirectSound3DListener_Mac(this_00);
    }
    *(IDirectSound3DListener_Mac **)(this + 0xc) = this_00;
    IDirectSound3DListener_Mac::MacSetDirectSound(this_00,this);
  }
  return *(undefined4 *)(this + 0xc);
}


