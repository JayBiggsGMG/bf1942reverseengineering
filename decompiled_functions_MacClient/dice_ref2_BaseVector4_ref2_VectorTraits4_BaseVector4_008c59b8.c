/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
 * Entry: 008c59b8
 * Naming: semantic
 */


/* dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float>
   >::BaseVector4(dice::ref2::BaseVector4<float, dice::ref2::VectorTraits4<float> > const&) */

void __thiscall
dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::BaseVector4
          (BaseVector4<float,dice::ref2::VectorTraits4<float>> *this,BaseVector4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = uVar1;
  return;
}


