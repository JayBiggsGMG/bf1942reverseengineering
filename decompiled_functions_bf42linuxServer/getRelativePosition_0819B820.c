// Original: getRelativePosition
// Cleaned: getRelativePosition
// Address: 0x0819B820


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativePosition()
   const */

int __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativePosition
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  int *piVar1;
  BaseMatrix4<float> *this_00;
  BaseMatrix4 *pBVar2;
  BaseMatrix4<float> local_5c [76];
  
  piVar1 = *(int **)(this + 0x50);
  if ((piVar1 != (int *)0x0) && ((*(uint *)(this + 4) & 0x110000) == 0x110000)) {
    this_00 = *(BaseMatrix4<float> **)(this + 0xdc);
    pBVar2 = (BaseMatrix4 *)(**(code **)(*piVar1 + 0x40))(piVar1);
    BaseMatrix4<float>::setInverse(local_5c,pBVar2);
    BaseMatrix4<float>::mult(this_00,(BaseMatrix4 *)(this + 0x74),(BaseMatrix4 *)local_5c);
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffefffff;
  }
  return *(int *)(this + 0xdc) + 0x30;
}

