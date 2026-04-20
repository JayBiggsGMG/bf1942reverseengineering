/*
 * Program: Battlefield 1942
 * Function: __ZNSs6insertISt15__wrap_iteratorISsPcEEEvS3_T_S4_PNN10Metrowerks11restrict_toIXsrNS5_4_notINS5_11is_integralIS4_EEEE5valueEvEE4typeE
 * Entry: 0085175c
 * Naming: semantic
 */


void __ZNSs6insertISt15__wrap_iteratorISsPcEEEvS3_T_S4_PNN10Metrowerks11restrict_toIXsrNS5_4_notINS5_11is_integralIS4_EEEE5valueEvEE4typeE
               (byte *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  undefined4 local_10;
  
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    pbVar1 = param_1 + 1;
  }
  else {
    pbVar1 = *(byte **)(param_1 + 8);
  }
  std::string::do_replace(param_1,param_2 - (int)pbVar1,0,param_3,param_4,local_10);
  return;
}


