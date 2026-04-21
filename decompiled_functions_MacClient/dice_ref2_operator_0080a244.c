/*
 * Program: Battlefield 1942
 * Function: dice::ref2::operator*
 * Entry: 0080a244
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   dice::ref2::TEMPNAMEPLACEHOLDERVALUE(float, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

void dice::ref2::operator*(float param_1,BaseVector3 *param_2)

{
  float fVar1;
  float fVar2;
  float *in_r5;
  
  fVar1 = in_r5[1];
  fVar2 = in_r5[2];
  *(float *)param_2 = *in_r5 * param_1;
  *(float *)(param_2 + 4) = fVar1 * param_1;
  *(float *)(param_2 + 8) = fVar2 * param_1;
  return;
}


