// Original: getRelativeTransformation
// Cleaned: getRelativeTransformation
// Address: 0x0819B900


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation()
   const */

undefined4 __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation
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
  return *(undefined4 *)(this + 0xdc);
}

