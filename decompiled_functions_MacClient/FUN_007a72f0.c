/*
 * Program: Battlefield 1942
 * Function: FUN_007a72f0
 * Entry: 007a72f0
 * Naming: address-based
 */


void FUN_007a72f0(longlong param_1,undefined8 param_2,int param_3)

{
  if (param_3 == -0x1ffffff0) {
    _printf("Device 0x%08x \"%s\"removed.\n",param_2,param_1 + 0x220);
    FUN_007a7474(param_1);
    return;
  }
  return;
}


