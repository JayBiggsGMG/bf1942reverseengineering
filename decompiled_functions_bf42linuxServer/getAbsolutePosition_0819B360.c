// Original: getAbsolutePosition
// Cleaned: getAbsolutePosition
// Address: 0x0819B360


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getAbsolutePosition()
   const */

BCompositeObject<dice::ref2::world::ICompositeObject> * __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getAbsolutePosition
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  BaseMatrix4 *pBVar1;
  
  if ((*(uint *)(this + 4) & 0x110000) == 0x100000) {
    pBVar1 = (BaseMatrix4 *)(**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
    BaseMatrix4<float>::mult
              ((BaseMatrix4<float> *)(this + 0x74),*(BaseMatrix4 **)(this + 0xdc),pBVar1);
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffefffff;
  }
  return this + 0xa4;
}

