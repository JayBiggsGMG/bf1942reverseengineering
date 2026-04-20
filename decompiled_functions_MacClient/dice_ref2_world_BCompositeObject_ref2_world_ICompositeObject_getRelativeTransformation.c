/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation
 * Entry: 008306f0
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation()
   const */

undefined4 __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getRelativeTransformation
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  BaseMatrix4<float> *this_00;
  BaseMatrix4 *pBVar1;
  Mat4 aMStack_50 [80];
  
  if ((*(int **)(this + 0x50) != (int *)0x0) && ((*(uint *)(this + 4) & 0x110000) == 0x110000)) {
    pBVar1 = (BaseMatrix4 *)(**(code **)(**(int **)(this + 0x50) + 0x38))();
    this_00 = *(BaseMatrix4<float> **)(this + 0xe4);
    Mat4::Mat4(aMStack_50);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)aMStack_50,pBVar1);
    BaseMatrix4<float>::mult(this_00,(BaseMatrix4 *)(this + 0x74),(BaseMatrix4 *)aMStack_50);
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffefffff;
  }
  return *(undefined4 *)(this + 0xe4);
}


