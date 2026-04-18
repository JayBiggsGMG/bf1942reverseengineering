// Function: FUN_0066a5c0
// Address: 0066a5c0


undefined4 * __thiscall FUN_0066a5c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0091a8c8;
  if (param_1[1] != 0xffffffff) {
    closesocket(param_1[1]);
    param_1[1] = 0xffffffff;
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


