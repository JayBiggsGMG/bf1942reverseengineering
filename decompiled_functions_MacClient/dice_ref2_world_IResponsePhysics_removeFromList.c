/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::IResponsePhysics::removeFromList
 * Entry: 001aa5c4
 * Naming: semantic
 */


/* dice::ref2::world::IResponsePhysics::removeFromList(dice::ref2::world::ResponsePhysicsList&) */

undefined8 __thiscall
dice::ref2::world::IResponsePhysics::removeFromList
          (IResponsePhysics *this,ResponsePhysicsList *param_1)

{
  if (*(IResponsePhysics **)param_1 == this) {
    if (*(int *)(this + 4) == 0) {
      if (*(IResponsePhysics **)(param_1 + 4) != this) {
        *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
        *(undefined4 *)param_1 = *(undefined4 *)(this + 8);
        return 1;
      }
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      return 1;
    }
  }
  else {
    if (((*(IResponsePhysics **)(param_1 + 4) != this) && (*(int *)(this + 8) != 0)) &&
       (*(int *)(this + 4) != 0)) {
      *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 8);
      *(undefined4 *)(*(int *)(this + 8) + 4) = *(undefined4 *)(this + 4);
      return 1;
    }
    if ((*(int *)(this + 4) != 0) && (*(IResponsePhysics **)param_1 != (IResponsePhysics *)0x0)) {
      *(undefined4 *)(*(int *)(this + 4) + 8) = 0;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
      return 1;
    }
  }
  return 0;
}


