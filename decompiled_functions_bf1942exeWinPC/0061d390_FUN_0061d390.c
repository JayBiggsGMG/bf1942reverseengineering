// Function: FUN_0061d390
// Address: 0061d390


undefined4 * __thiscall FUN_0061d390(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00915480;
  WSACleanup();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


