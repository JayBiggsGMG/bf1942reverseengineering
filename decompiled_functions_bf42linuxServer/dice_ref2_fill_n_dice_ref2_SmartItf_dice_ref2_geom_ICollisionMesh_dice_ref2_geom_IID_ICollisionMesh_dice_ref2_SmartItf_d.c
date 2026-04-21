// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>
// Cleaned: IID::ICollisionMesh
// Address: 0x0838C750


/* __gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> > > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> > > >, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh, &dice::ref2::geom::IID_ICollisionMesh>
   >(__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> > > >, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh, &dice::ref2::geom::IID_ICollisionMesh>
   const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>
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

