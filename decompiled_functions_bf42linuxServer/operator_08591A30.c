// Original: operator*
// Cleaned: operator
// Address: 0x08591A30


/* dice::ref2::BaseVector2<float, dice::ref2::VectorTraits2<float> >
   dice::ref2::TEMPNAMEPLACEHOLDERVALUE(float, dice::ref2::BaseVector2<float,
   dice::ref2::VectorTraits2<float> > const&) */

void __thiscall dice::ref2::operator*(ref2 *this,float param_1,BaseVector2 *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4);
  *(float *)this = *(float *)param_2 * param_1;
  *(float *)(this + 4) = param_1 * fVar1;
  return;
}

