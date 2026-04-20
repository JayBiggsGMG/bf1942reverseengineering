/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::onMousePos
 * Entry: 001d304c
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::onMousePos(dice::ref2::tool::ObjectEditor2::MousePosArgument,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::LinkModifier::onMousePos(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}


