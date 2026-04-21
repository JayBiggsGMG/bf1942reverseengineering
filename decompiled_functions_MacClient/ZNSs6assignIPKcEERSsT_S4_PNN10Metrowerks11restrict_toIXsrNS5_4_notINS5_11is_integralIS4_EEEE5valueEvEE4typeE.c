/*
 * Program: Battlefield 1942
 * Function: __ZNSs6assignIPKcEERSsT_S4_PNN10Metrowerks11restrict_toIXsrNS5_4_notINS5_11is_integralIS4_EEEE5valueEvEE4typeE
 * Entry: 007e7ac0
 * Naming: semantic
 */


void __ZNSs6assignIPKcEERSsT_S4_PNN10Metrowerks11restrict_toIXsrNS5_4_notINS5_11is_integralIS4_EEEE5valueEvEE4typeE
               (byte *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  undefined4 local_10;
  
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  std::string::do_replace(param_1,0,uVar1,param_2,param_3,local_10);
  return;
}


