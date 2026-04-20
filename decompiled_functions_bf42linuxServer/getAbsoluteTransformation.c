// Original: getAbsoluteTransformation
// Cleaned: getAbsoluteTransformation
// Address: 0x0816C210


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsoluteTransformation()
   const */

BCompositeObject<dice::ref2::world::IPlayerObject> * __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::getAbsoluteTransformation
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this)

{
  BaseMatrix4 *pBVar1;
  
  if ((*(uint *)(this + 4) & 0x110000) == 0x100000) {
    pBVar1 = (BaseMatrix4 *)(**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
    BaseMatrix4<float>::mult
              ((BaseMatrix4<float> *)(this + 0x74),*(BaseMatrix4 **)(this + 0xdc),pBVar1);
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffefffff;
  }
  return this + 0x74;
}

