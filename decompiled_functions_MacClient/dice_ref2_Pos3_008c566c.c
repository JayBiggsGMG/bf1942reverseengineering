/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Pos3::Pos3
 * Entry: 008c566c
 * Naming: semantic
 */


/* dice::ref2::Pos3::Pos3(float, float, float) */

void __thiscall dice::ref2::Pos3::Pos3(Pos3 *this,float param_1,float param_2,float param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  dVar2 = (double)param_2;
  dVar1 = (double)param_1;
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this,(float)dVar1,(float)dVar2,
             (float)dVar3);
  return;
}


