// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>>,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>
// Cleaned: IID::IVectorCollider
// Address: 0x0838C5B0


/* __gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> > > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> > > >, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>
   >(__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> > > >, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider, &dice::ref2::geom::IID_IVectorCollider>
   const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>>,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>
                (int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar2 = 0;
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_4;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1);
      }
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 4;
  }
  return param_1;
}

