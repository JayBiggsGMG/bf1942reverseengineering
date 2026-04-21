// Original: deallocate
// Cleaned: deallocate
// Address: 0x083DF2D0


/* std::__simple_alloc<dice::ref2::geom::PatchCellBlock*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::geom::PatchCellBlock**, unsigned int) */

void std::__simple_alloc<dice::ref2::geom::PatchCellBlock*,std::__default_alloc_template<true,0>>::
     deallocate(PatchCellBlock **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

