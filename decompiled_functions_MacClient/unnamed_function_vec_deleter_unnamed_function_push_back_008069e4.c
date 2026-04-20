/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<char,std::allocator<char>>::push_back
 * Entry: 008069e4
 * Naming: semantic
 */


/* std::__vec_deleter<char, std::allocator<char> >::push_back(char const&, Metrowerks::int2type<1>)
    */

void std::__vec_deleter<char,std::allocator<char>>::push_back(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint local_10;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    iVar2 = param_1[1] + 1;
    uVar1 = *param_2;
    param_1[1] = iVar2;
    *(undefined1 *)(iVar2 + *param_1 + -1) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


