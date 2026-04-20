/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::QueryInterface
 * Entry: 007ea58c
 * Naming: semantic
 */


/* non-virtual thunk to IDirectSound_Mac::QueryInterface(_GUID const&, void**) */

void __thiscall
IDirectSound_Mac::QueryInterface(IDirectSound_Mac *this,_GUID *param_1,void **param_2)

{
  QueryInterface(this + -4,param_1,param_2);
  return;
}


