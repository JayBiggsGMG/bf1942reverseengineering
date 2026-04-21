/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::push_back
 * Entry: 00808a6c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo>
   >::push_back(dice::ref2::SingletonRegInfo const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
     push_back(int *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  string *this;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    this = (string *)(*param_1 + param_1[1] * 0x18);
    if (this != (string *)0x0) {
      string::string(this,param_2);
      uVar1 = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 0xc);
      uVar2 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(this + 0x10) = uVar1;
      *(undefined4 *)(this + 0x14) = uVar2;
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


