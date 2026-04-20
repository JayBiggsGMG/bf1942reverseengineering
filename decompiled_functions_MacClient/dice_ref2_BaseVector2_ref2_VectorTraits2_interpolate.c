/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::interpolate
 * Entry: 008d516c
 * Naming: semantic
 */


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float>
   >::interpolate(dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> > const&,
   dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> > const&, float) */

void __thiscall
dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::interpolate
          (BaseVector2<float,dice::ref2::VectorTraits2<float>> *this,BaseVector2 *param_1,
          BaseVector2 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)param_2;
  *(undefined8 *)this = *(undefined8 *)param_1;
  fVar2 = *(float *)(param_2 + 4);
  *(float *)this = *(float *)this * (1.0 - param_3) + fVar1 * param_3;
  *(float *)(this + 4) = *(float *)(this + 4) * (1.0 - param_3) + fVar2 * param_3;
  return;
}


