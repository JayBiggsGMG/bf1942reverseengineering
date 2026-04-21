// Original: erase
// Cleaned: erase
// Address: 0x0838B250


/* std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> >
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> > > >,
   __gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> > > >) */

int * std::
      vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar1;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *this;
  
  this = (SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *)
         __copy<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*>
                   (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  pSVar1 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> **)
            (param_2 + 4);
  for (; this != pSVar1; this = this + 4) {
    dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::
    ~SmartItf(this);
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

