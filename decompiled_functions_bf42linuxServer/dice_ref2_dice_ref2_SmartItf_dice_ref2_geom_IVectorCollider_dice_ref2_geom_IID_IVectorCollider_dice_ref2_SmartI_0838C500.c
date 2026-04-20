// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>>,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
// Cleaned: IID::IVectorCollider
// Address: 0x0838C500


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> > > >,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*>(__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> > > >,
   __gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> > > >,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>*,
   __false_type) */

SmartItf *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>>,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
          (int *param_1,int *param_2,SmartItf *param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (SmartItf *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *(undefined4 **)param_3 = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1);
      }
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

