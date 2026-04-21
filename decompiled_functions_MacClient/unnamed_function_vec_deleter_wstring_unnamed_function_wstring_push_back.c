/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::push_back
 * Entry: 008a2ad8
 * Naming: semantic
 */


/* std::__vec_deleter<std::wstring, std::allocator<std::wstring > >::push_back(std::wstring const&,
   Metrowerks::int2type<0>) */

void std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::push_back
               (uint *param_1,undefined8 param_2)

{
  longlong lVar1;
  uint local_30;
  
  if (param_1[1] < param_1[2]) {
    lVar1 = (ulonglong)*param_1 + (ulonglong)param_1[1] * 0xc;
    if (lVar1 != 0) {
      wstring::wstring((wstring *)lVar1,(wstring *)param_2);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_30 = (uint)local_30._1_3_;
    append_realloc(param_1,1,param_2,local_30);
  }
  return;
}


