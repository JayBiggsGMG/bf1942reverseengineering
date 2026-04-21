// Original: setAbsoluteTransformation
// Cleaned: setAbsoluteTransformation
// Address: 0x0819D800


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::setAbsoluteTransformation(dice::ref2::Mat4
   const&) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::setAbsoluteTransformation
          (BObject<dice::ref2::world::IObject> *this,Mat4 *param_1)

{
  int iVar1;
  BObject<dice::ref2::world::IObject> *pBVar2;
  
  pBVar2 = this + 0x74;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pBVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pBVar2 = pBVar2 + 4;
  }
  transformationWasUpdated(this);
  return;
}

