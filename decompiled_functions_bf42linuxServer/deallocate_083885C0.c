// Original: deallocate
// Cleaned: deallocate
// Address: 0x083885C0


/* std::__simple_alloc<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*, unsigned int) */

void std::
     __simple_alloc<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::__default_alloc_template<true,0>>
     ::deallocate(SmartItf *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

