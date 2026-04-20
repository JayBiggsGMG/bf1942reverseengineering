// Original: erase
// Cleaned: erase
// Address: 0x0838B1E0


/* std::vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   &dice::ref2::geom::IID_IVectorCollider> >
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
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
   &dice::ref2::geom::IID_IVectorCollider> > > >) */

int * std::
      vector<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar1;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *this;
  
  this = (SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *)
         __copy<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*,dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>*>
                   (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  pSVar1 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> **)
            (param_2 + 4);
  for (; this != pSVar1; this = this + 4) {
    dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::
    ~SmartItf(this);
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

