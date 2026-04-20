/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier2::onMousePos
 * Entry: 001edcfc
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier2::onMousePos(dice::ref2::tool::ObjectEditor2::MousePosArgument,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::SelectionModifier2::onMousePos
          (SelectionModifier2 *this,undefined4 param_2,undefined4 param_3,uint param_4)

{
  if ((param_4 & 0x10) != 0) {
    this[0x18] = (SelectionModifier2)0x1;
  }
  if (this[0x18] == (SelectionModifier2)0x0) {
    *(undefined4 *)(this + 8) = param_2;
    *(undefined4 *)(this + 0xc) = param_3;
  }
  *(undefined4 *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = param_3;
  return;
}


