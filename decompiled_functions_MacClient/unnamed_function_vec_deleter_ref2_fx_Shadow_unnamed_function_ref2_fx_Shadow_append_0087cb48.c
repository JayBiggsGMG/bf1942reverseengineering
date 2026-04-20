/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::append
 * Entry: 0087cb48
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::fx::Shadow, std::allocator<dice::ref2::fx::Shadow>
   >::append(unsigned long, dice::ref2::fx::Shadow const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::append
               (int *param_1,int param_2,Shadow *param_3)

{
  Shadow *this;
  void *pvVar1;
  
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    append_realloc();
  }
  else {
    pvVar1 = (void *)(*param_1 + param_1[1] * 0x44);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      this = operator_new(0x44,pvVar1);
      if (this != (Shadow *)0x0) {
        dice::ref2::fx::Shadow::Shadow(this,param_3);
      }
      pvVar1 = (void *)((int)pvVar1 + 0x44);
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


