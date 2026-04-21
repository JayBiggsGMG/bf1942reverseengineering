/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>::reallocate_copy
 * Entry: 008597b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,
   std::allocator<dice::ref2::geom::WaterPatch::VisibleCell> >::reallocate_copy(unsigned long,
   Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
     ::reallocate_copy(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  if (0x3c3c3c3 < param_2) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  pvVar1 = (void *)*param_1;
  pvVar2 = operator_new(param_2 * 0x44);
  if (pvVar2 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  *param_1 = pvVar2;
  if (pvVar1 != (void *)0x0) {
    _memcpy((void *)*param_1,pvVar1,param_1[1] * 0x44);
    operator_delete(pvVar1);
  }
  param_1[2] = param_2;
  return;
}


