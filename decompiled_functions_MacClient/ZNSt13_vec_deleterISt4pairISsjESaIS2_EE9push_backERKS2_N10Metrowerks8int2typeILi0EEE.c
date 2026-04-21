/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE9push_backERKS2_N10Metrowerks8int2typeILi0EEE
 * Entry: 00840698
 * Naming: semantic
 */


void __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE9push_backERKS2_N10Metrowerks8int2typeILi0EEE
               (int *param_1,string *param_2)

{
  string *this;
  undefined1 *local_70 [16];
  uint local_30;
  undefined1 **local_14;
  
  local_14 = local_70;
  local_70[0] = (undefined1 *)register0x0000000c;
  if ((uint)param_1[1] < (uint)param_1[2]) {
    this = (string *)(*param_1 + param_1[1] * 0x10);
    if (this != (string *)0x0) {
      std::string::string(this,param_2);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_30 = (uint)local_30._1_3_;
    __ZNSt13__vec_deleterISt4pairISsjESaIS2_EE14append_reallocEmRKS2_N10Metrowerks8int2typeILi2EEE
              (param_1,1,param_2,local_30);
  }
  return;
}


