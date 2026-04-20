/*
 * Program: Battlefield 1942
 * Function: __ZNSs5eraseESt15__wrap_iteratorISsPcES2_
 * Entry: 007f6df4
 * Naming: semantic
 */


void __ZNSs5eraseESt15__wrap_iteratorISsPcES2_(int *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined4 local_20;
  
  if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
    pbVar1 = param_2 + 1;
  }
  else {
    pbVar1 = *(byte **)(param_2 + 8);
  }
  std::string::do_replace(param_2,param_3 - (int)pbVar1,param_4 - param_3,0,0,local_20);
  *param_1 = param_3;
  return;
}


