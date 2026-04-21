// Original: pushBackOnList
// Cleaned: pushBackOnList
// Address: 0x08259160


/* dice::ref2::world::IResponsePhysics::pushBackOnList(dice::ref2::world::ResponsePhysicsList&) */

undefined4 __thiscall
dice::ref2::world::IResponsePhysics::pushBackOnList
          (IResponsePhysics *this,ResponsePhysicsList *param_1)

{
  if (*(int *)param_1 == 0) {
    *(IResponsePhysics **)param_1 = this;
    *(IResponsePhysics **)(param_1 + 4) = this;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 8) != 0) {
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 4) = 0;
      return 0;
    }
    *(IResponsePhysics **)(*(int *)(param_1 + 4) + 8) = this;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(IResponsePhysics **)(param_1 + 4) = this;
  }
  return 1;
}

