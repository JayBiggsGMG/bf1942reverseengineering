/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::onMousePos
 * Entry: 001de214
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::onMousePos(dice::ref2::tool::ObjectEditor2::MousePosArgument,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::PositionModifier::onMousePos
               (PositionModifier *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  if (param_1[0x71] != (PositionModifier)0x0) {
    uStack0000001c = param_2;
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    if (param_1[0x4c] != (PositionModifier)0x0) {
      moveSelection(param_1,*(float *)(param_1 + 0x6c) *
                            (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x5c)) * 40.0,
                    (list *)(param_1 + 0x50));
    }
    if (param_1[0x4d] != (PositionModifier)0x0) {
      freeMoveSelection(param_1,uStack00000024,param_5,param_6);
    }
  }
  return;
}


