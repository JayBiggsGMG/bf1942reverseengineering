/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
 * Entry: 0080fc2c
 * Naming: semantic
 */


/* std::__vec_deleter<std::string, std::allocator<std::string > >::push_back(std::string const&,
   Metrowerks::int2type<0>) */

void std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
               (uint *param_1,undefined8 param_2)

{
  longlong lVar1;
  uint local_20;
  
  if ((ulonglong)param_1[1] < (ulonglong)param_1[2]) {
    lVar1 = (ulonglong)*param_1 + (ulonglong)param_1[1] * 0xc;
    if (lVar1 != 0) {
      string::string((string *)lVar1,(string *)param_2);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


