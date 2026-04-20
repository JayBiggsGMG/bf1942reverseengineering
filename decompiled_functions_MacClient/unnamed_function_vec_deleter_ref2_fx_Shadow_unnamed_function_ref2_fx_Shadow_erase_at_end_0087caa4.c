/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::erase_at_end
 * Entry: 0087caa4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::fx::Shadow, std::allocator<dice::ref2::fx::Shadow>
   >::erase_at_end(unsigned long, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::erase_at_end
               (int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  piVar3 = (int *)(*param_1 + iVar1 * 0x44);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    __vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
    ::~__vec_deleter((__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
                      *)(piVar3 + -3));
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(piVar3 + -6));
    if ((int *)piVar3[-0x10] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[-0x10] + 4))();
    }
    piVar2 = (int *)piVar3[-0x11];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    piVar3 = piVar3 + -0x11;
  }
  return;
}


