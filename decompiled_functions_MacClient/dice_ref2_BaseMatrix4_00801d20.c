/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::BaseMatrix4
 * Entry: 00801d20
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::BaseMatrix4(dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::BaseMatrix4
          (BaseMatrix4<float> *this,BaseVector4 *param_1,BaseVector4 *param_2,BaseVector4 *param_3,
          BaseVector4 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x10) = uVar2;
  uVar2 = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(this + 0x20) = uVar2;
  uVar2 = *(undefined8 *)param_4;
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  return;
}


