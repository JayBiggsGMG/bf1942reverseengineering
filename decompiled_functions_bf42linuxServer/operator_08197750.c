// Original: operator*
// Cleaned: operator
// Address: 0x08197750


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   dice::ref2::TEMPNAMEPLACEHOLDERVALUE(float, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

void __thiscall dice::ref2::operator*(ref2 *this,float param_1,BaseVector3 *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  *(float *)this = *(float *)param_2 * param_1;
  *(float *)(this + 4) = fVar1 * param_1;
  *(float *)(this + 8) = param_1 * fVar2;
  return;
}

