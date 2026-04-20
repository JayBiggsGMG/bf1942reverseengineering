/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
 * Entry: 007fd590
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >
   const&) */

void __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = uVar2;
  return;
}


