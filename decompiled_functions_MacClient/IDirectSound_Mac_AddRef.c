/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::AddRef
 * Entry: 007ea4b4
 * Naming: semantic
 */


/* IDirectSound_Mac::AddRef() */

void __thiscall IDirectSound_Mac::AddRef(IDirectSound_Mac *this)

{
  IUnknown_Mac::AddRef((IUnknown_Mac *)(this + 4));
  return;
}


