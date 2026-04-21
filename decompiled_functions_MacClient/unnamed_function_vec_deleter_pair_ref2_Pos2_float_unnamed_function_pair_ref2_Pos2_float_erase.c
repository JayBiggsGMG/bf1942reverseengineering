/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::erase
 * Entry: 008e3658
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2,
   float> > >::erase(std::pair<dice::ref2::Pos2, float>*, std::pair<dice::ref2::Pos2, float>*,
   Metrowerks::int2type<3>) */

ulonglong std::
          __vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
          ::erase(int *param_1,ulonglong param_2,void *param_3)

{
  if ((param_2 & 0xffffffff) != ZEXT48(param_3)) {
    _memmove((void *)param_2,param_3,(((*param_1 + param_1[1] * 0xc) - (int)param_3) / 0xc) * 0xc);
    param_1[1] = param_1[1] - ((int)param_3 - (int)(void *)param_2) / 0xc;
  }
  return param_2;
}


