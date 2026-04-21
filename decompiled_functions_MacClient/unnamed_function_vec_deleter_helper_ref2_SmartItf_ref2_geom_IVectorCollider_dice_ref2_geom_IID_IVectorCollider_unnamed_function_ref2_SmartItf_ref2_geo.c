/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>::~__vec_deleter_helper
 * Entry: 008666f4
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,
   dice::ref2::geom::IID_IVectorCollider> > >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
           *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(*(int *)this + *(int *)(this + 0xc) * 4);
  puVar2 = puVar1 + *(int *)(this + 4);
  while (puVar1 < puVar2) {
    puVar2 = puVar2 + -1;
    if ((int *)*puVar2 != (int *)0x0) {
      (**(code **)(*(int *)*puVar2 + 4))();
    }
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,dice::ref2::geom::IID_IVectorCollider>>>
                    *)this);
  return;
}


