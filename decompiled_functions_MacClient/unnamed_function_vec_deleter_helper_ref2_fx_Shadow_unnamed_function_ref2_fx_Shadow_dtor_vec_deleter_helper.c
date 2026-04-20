/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::~__vec_deleter_helper
 * Entry: 0087d160
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::fx::Shadow, std::allocator<dice::ref2::fx::Shadow>
   >::~__vec_deleter_helper() */

void __thiscall
std::__vec_deleter_helper<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::
~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>> *this
          )

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(*(int *)this + *(int *)(this + 0xc) * 0x44);
  piVar3 = piVar1 + *(int *)(this + 4) * 0x11;
  while (piVar1 < piVar3) {
    piVar2 = piVar3 + -0x11;
    __vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
    ::~__vec_deleter((__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
                      *)(piVar3 + -3));
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(piVar3 + -6));
    if ((int *)piVar3[-0x10] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[-0x10] + 4))();
    }
    piVar3 = piVar2;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
    }
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>> *)this);
  return;
}


