/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::onMousePos
 * Entry: 001e097c
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::onMousePos(dice::ref2::tool::ObjectEditor2::MousePosArgument,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::ScaleModifier::onMousePos
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(undefined4 *)(param_1 + 0x5c) = param_3;
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x6d) != '\0')) {
    uStack0000001c = param_2;
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    scaleSelection((double)(*(float *)(param_1 + 0x68) *
                           (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x58)) * 10.0),param_1
                   ,param_1 + 0x4c,param_3,param_5,*(undefined1 *)(param_1 + 0x6e));
  }
  return;
}


