/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativeRotationModifier::onMousePos
 * Entry: 001ec170
 * Naming: semantic
 */


/* dice::ref2::tool::RelativeRotationModifier::onMousePos(dice::ref2::tool::ObjectEditor2::MousePosArgument,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::RelativeRotationModifier::onMousePos
          (RelativeRotationModifier *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x44);
  *(undefined4 *)(this + 0x40) = param_2;
  *(undefined4 *)(this + 0x44) = param_3;
  if ((this[0x28] != (RelativeRotationModifier)0x0) && (this[0x55] != (RelativeRotationModifier)0x0)
     ) {
    uStack0000001c = param_2;
    uStack00000020 = param_3;
    uStack00000024 = param_4;
    rotateSelection(this,*(float *)(this + 0x50) *
                         (*(float *)(this + 0x48) - *(float *)(this + 0x40)) * 360.0,
                    (list *)(this + 0x34));
  }
  return;
}


