/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::release
 * Entry: 0089221c
 * Naming: semantic
 */


/* dice::bf::GameClient::release() */

longlong __thiscall dice::bf::GameClient::release(GameClient *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x114) - 1;
  *(int *)(this + 0x114) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GameClient *)0x0)) {
    (**(code **)(*(int *)this + 0x134))();
  }
  return lVar1;
}


