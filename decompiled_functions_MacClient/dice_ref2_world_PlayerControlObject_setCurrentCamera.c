/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::setCurrentCamera
 * Entry: 00157f94
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::setCurrentCamera(int) */

void __thiscall
dice::ref2::world::PlayerControlObject::setCurrentCamera(PlayerControlObject *this,int param_1)

{
  PlayerControlObject *pPVar1;
  int iVar2;
  
  *(int *)(this + 0x140) = param_1;
  if (*(int *)(this + 0x134) != 0) {
    if (*(int *)(this + 0x134) == 1) {
      (**(code **)(**(int **)(this + 300) + 0x60))
                (*(int **)(this + 300),*(undefined4 *)(*(int *)(this + 0x13c) + 8));
    }
    iVar2 = 0;
    for (pPVar1 = *(PlayerControlObject **)(this + 0x13c); pPVar1 != this + 0x138;
        pPVar1 = *(PlayerControlObject **)(pPVar1 + 4)) {
      if (iVar2 == *(int *)(this + 0x140)) {
        (**(code **)(**(int **)(this + 300) + 0x60))
                  (*(int **)(this + 300),*(undefined4 *)(pPVar1 + 8));
        return;
      }
      iVar2 = iVar2 + 1;
    }
  }
  return;
}


