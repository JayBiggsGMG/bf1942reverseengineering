/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::getActiveCamera
 * Entry: 00158038
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::getActiveCamera() */

undefined4 __thiscall
dice::ref2::world::PlayerControlObject::getActiveCamera(PlayerControlObject *this)

{
  PlayerControlObject *pPVar1;
  int iVar2;
  
  if (*(int *)(this + 0x134) == 0) {
    return 0;
  }
  if (*(int *)(this + 0x134) == 1) {
    return *(undefined4 *)(*(int *)(this + 0x13c) + 8);
  }
  pPVar1 = *(PlayerControlObject **)(this + 0x13c);
  iVar2 = 0;
  while( true ) {
    if (pPVar1 == this + 0x138) {
      return 0;
    }
    if (iVar2 == *(int *)(this + 0x140)) break;
    pPVar1 = *(PlayerControlObject **)(pPVar1 + 4);
    iVar2 = iVar2 + 1;
  }
  return *(undefined4 *)(pPVar1 + 8);
}


