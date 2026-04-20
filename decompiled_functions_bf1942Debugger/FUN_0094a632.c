/*
 * Program: BF1942_r.exe
 * Function: FUN_0094a632
 * Entry: 0094a632
 * Naming: address-based
 */


void FUN_0094a632(void)

{
  int *in_EAX;
  undefined4 in_EDX;
  
  *(undefined4 *)(*in_EAX + 0x14) = 0x35;
  *(undefined4 *)(*in_EAX + 0x18) = in_EDX;
  (**(code **)*in_EAX)();
  return;
}


