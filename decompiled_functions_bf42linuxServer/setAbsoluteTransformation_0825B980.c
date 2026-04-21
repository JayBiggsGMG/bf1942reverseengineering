// Original: setAbsoluteTransformation
// Cleaned: setAbsoluteTransformation
// Address: 0x0825B980


/* dice::ref2::world::PhysicsNode::setAbsoluteTransformation(dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setAbsoluteTransformation(PhysicsNode *this,Mat4 *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  
  cVar1 = checkMat4ForNAN(param_1);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(this + 0xc) + 0x44))
              (*(undefined4 *)(this + 0xc),param_1,extraout_ECX,extraout_ECX);
  }
  return;
}

