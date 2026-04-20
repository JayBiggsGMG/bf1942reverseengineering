/*
 * Program: BF1942_r.exe
 * Function: FUN_004d9c71
 * Entry: 004d9c71
 * Naming: address-based
 */


uint FUN_004d9c71(undefined4 param_1)

{
  int *piVar1;
  uint in_EAX;
  
  piVar1 = DAT_00d23874;
  if (DAT_00d23874 != (int *)0x0) {
    in_EAX = (**(code **)(*DAT_00d23874 + 0x18))();
    if ((char)in_EAX != '\0') {
      (**(code **)(*piVar1 + 0x20))(param_1);
      in_EAX = (**(code **)(*piVar1 + 0x24))();
    }
  }
  return in_EAX & 0xffffff00;
}


