/*
 * Program: Battlefield 1942
 * Function: __ZNSbIwSt11char_traitsIwESaIwEE6assignIPKwEERSbIwS0_SaIwEET_S7_PNN10Metrowerks11restrict_toIXsrNS8_4_notINS8_11is_integralIS7_EEEE5valueEvEE4typeE
 * Entry: 007f1104
 * Naming: semantic
 */


void __ZNSbIwSt11char_traitsIwESaIwEE6assignIPKwEERSbIwS0_SaIwEET_S7_PNN10Metrowerks11restrict_toIXsrNS8_4_notINS8_11is_integralIS7_EEEE5valueEvEE4typeE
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
  std::wstring::do_replace(param_1,0,uVar1,param_2,param_3,local_10);
  return;
}


