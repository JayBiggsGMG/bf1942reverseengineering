/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExistenceModifier::onMousePos
 * Entry: 001d1484
 * Naming: semantic
 */


/* dice::ref2::tool::ExistenceModifier::onMousePos(dice::ref2::tool::ObjectEditor2::MousePosArgument,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ExistenceModifier::onMousePos
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}


