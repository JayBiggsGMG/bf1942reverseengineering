/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>::push_back
 * Entry: 0084a6e8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::UniqueNetProperty,
   std::allocator<dice::ref2::io::UniqueNetProperty> >::push_back(dice::ref2::io::UniqueNetProperty
   const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
     ::push_back(int *param_1,undefined8 param_2)

{
  UniqueNetProperty *this;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    this = operator_new(0xc,(void *)(*param_1 + param_1[1] * 0xc));
    if (this != (UniqueNetProperty *)0x0) {
      dice::ref2::io::UniqueNetProperty::UniqueNetProperty(this,(UniqueNetProperty *)param_2);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


